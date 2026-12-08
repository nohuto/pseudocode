/*
 * XREFs of MiDeleteShadowStackPtes
 * Callers:
 *     MiDeleteKernelStackPages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     MiDecreaseUsedPtes
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPfnFromChargedSlabAllocation
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiSetPfnIdentity
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiValidateKernelShadowStackPage
 *     VslFreeKernelShadowStack
 */

__int64 __fastcall MiDeleteShadowStackPtes(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  int v9; // eax
  unsigned int v10; // r14d
  unsigned __int64 v11; // rdi
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // r12
  _QWORD *v16; // r13
  __int64 v17; // rbx
  _QWORD *v18; // rbp
  __int64 v19; // rbx
  int IsPfnFromChargedSlabAllocation; // eax
  __int64 v21; // rcx
  volatile signed __int32 *v22; // rdi
  int v23; // esi
  int v24; // ecx
  __int64 v26; // [rsp+30h] [rbp-78h]
  unsigned __int8 v27; // [rsp+B0h] [rbp+8h]

  v26 = 0LL;
  if ( a5 )
  {
    if ( (MiFlags & 0x80000000000LL) != 0 )
    {
      v9 = VslFreeKernelShadowStack(a5);
      if ( v9 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x51541uLL, a3 - 1, v9, 0LL);
      }
    }
  }
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  if ( KeGetCurrentIrql() == 2 )
  {
    v27 = 17;
    MiLockWorkingSetSharedAtDpc(a2);
  }
  else
  {
    v27 = MiLockWorkingSetShared((_KPROCESS *)a2);
  }
  v15 = 0LL;
  a5 = a3 + 8 * a4;
  if ( a3 < a5 )
  {
    v16 = a6;
    while ( 1 )
    {
      if ( v11 )
      {
        if ( (a3 & 0xFFF) != 0 )
        {
          goto LABEL_10;
        }
        if ( v10 )
        {
          MiDecreaseUsedPtes(v14, v11, v10);
          v10 = 0;
        }
        MiUnlockPageTableInternal(a2, v11);
      }
      v11 = (((a3 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(a2, v11, 0);
LABEL_10:
      v17 = 48 * ((*(_QWORD *)a3 >> 12) & 0xFFFFFFFFFFLL);
      ++*v16;
      v17 -= 0x220000000000LL;
      MiValidateKernelShadowStackPage(a3, v17);
      ++v16[3];
      ++v10;
      *(_QWORD *)v17 = v15;
      *(_QWORD *)a3 = 0LL;
      v15 = (_QWORD *)v17;
      a3 += 8LL;
      ++v26;
      if ( a3 >= a5 )
      {
        v12 = 0LL;
        if ( v11 )
        {
          if ( v10 )
          {
            MiDecreaseUsedPtes(v14, v11, v10);
          }
          MiUnlockPageTableInternal(a2, v11);
        }
        break;
      }
    }
  }
  LOBYTE(v13) = 17;
  MiUnlockWorkingSetShared(a2, v13);
  v18 = a6;
  while ( 1 )
  {
    v19 = (__int64)v15;
    if ( !v15 )
    {
      break;
    }
    v15 = (_QWORD *)*v15;
    IsPfnFromChargedSlabAllocation = MiIsPfnFromChargedSlabAllocation(v19);
    v21 = v12 + 1;
    LODWORD(a5) = 0;
    v22 = (volatile signed __int32 *)(v19 + 24);
    v23 = IsPfnFromChargedSlabAllocation;
    if ( !IsPfnFromChargedSlabAllocation )
    {
      v21 = v12;
    }
    v12 = v21;
    while ( _interlockedbittestandset64(v22, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&a5);
      }
      while ( *(__int64 *)(v19 + 24) < 0 );
    }
    MiSetPfnIdentity(v19, 0);
    *(_QWORD *)(v19 + 24) &= 0xC000000000000000uLL;
    v24 = *(_DWORD *)(v19 + 32);
    *(_DWORD *)(v19 + 32) = v24 ^ (unsigned __int16)(v24 ^ (v24 - 2));
    if ( (_WORD)v24 == 2 )
    {
      MiInsertPageInFreeOrZeroedList((v19 + 0x220000000000LL) / 48, 2);
    }
    else
    {
      *(_DWORD *)(v19 + 32) |= 0x70000u;
      *(_QWORD *)(v19 + 24) |= 0x4000000000000000uLL;
      if ( !v23 )
      {
        ++v18[1];
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)v22, 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( v27 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v27);
    }
    __writecr8(v27);
  }
  return v12;
}
