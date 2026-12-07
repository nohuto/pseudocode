/*
 * XREFs of MiRepurposeStandbySlabPage
 * Callers:
 *     MiGetPageFromSlabAllocator
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDiscardTransitionPfnEx
 *     MiLockLowestPrioritySecondaryStandbyPage
 *     MiReInitializeFreeSlabPfn
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiRepurposeStandbySlabPage(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // r14
  int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // r15d
  unsigned __int8 v7; // r8
  __int64 v8; // r14
  unsigned __int8 CurrentIrql; // si
  __int64 v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rdx
  _DWORD *v17; // r8
  int v18; // r9d
  unsigned int *i; // rax
  bool v20; // zf
  unsigned __int64 v21; // r12
  unsigned int v22; // [rsp+60h] [rbp+8h]
  char v23; // [rsp+68h] [rbp+10h]
  unsigned __int64 v24; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v25; // [rsp+78h] [rbp+20h]

  v3 = 56320LL * *(unsigned int *)(a1 + 132);
  v4 = a2;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  if ( (_BYTE)v4 == 0xFF )
  {
    v6 = *(_DWORD *)(a1 + 128);
    if ( v6 != 8 )
    {
      v7 = 0;
      v23 = 0;
      v8 = v5 + v3 + 56088;
      goto LABEL_4;
    }
    v11 = *(_QWORD *)(v3 + v5 + 56112);
    v6 = 0;
    v7 = 64;
    v23 = 64;
    v8 = v11 + 314096;
    v5 = *(unsigned int *)(v11 + 314096);
    v12 = *(_DWORD *)(v11 + 314096);
    if ( !(_DWORD)v5 )
    {
      goto LABEL_4;
    }
    if ( v12 <= 1 )
    {
      if ( v12 == 1 && !_bittest(*(const signed __int32 **)(v11 + 314104), 0) )
      {
        return -1LL;
      }
      goto LABEL_4;
    }
    if ( (unsigned int)v5 < v12 )
    {
LABEL_4:
      LOBYTE(v4) = 0;
      goto LABEL_5;
    }
    v17 = *(_DWORD **)(v11 + 314104);
    v5 = 32LL;
    v18 = *v17;
    if ( v12 - 1 < 0x20 )
    {
      v5 = 32 - v12;
      v20 = ((0xFFFFFFFF >> (32 - v12)) & v18) == 0;
    }
    else
    {
      if ( v18 )
      {
LABEL_38:
        v7 = 64;
        goto LABEL_4;
      }
      for ( i = v17 + 1; ; ++i )
      {
        v5 = *i;
        if ( i == &v17[(unsigned __int64)(v12 - 1) >> 5] )
        {
          break;
        }
        if ( (_DWORD)v5 )
        {
          goto LABEL_38;
        }
      }
      v20 = ((0xFFFFFFFF >> -(char)v12) & (unsigned int)v5) == 0;
    }
    if ( v20 )
    {
      return -1LL;
    }
    goto LABEL_38;
  }
  v7 = v4;
  v8 = *(_QWORD *)(v3 + v5 + 56112) + 314096LL;
  v23 = v4;
  v6 = v4;
LABEL_5:
  v24 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
    v7 = v23;
  }
  while ( (unsigned __int8)v4 <= v7 )
  {
    if ( _bittest64(*(const signed __int64 **)(v8 + 8), v6) )
    {
      v13 = *(_QWORD *)(a1 + 24);
      v25 = (__int64 *)(704LL * (unsigned __int8)v4 + *(_QWORD *)(a1 + 72));
      v14 = MiLockLowestPrioritySecondaryStandbyPage(v13, v25, &v24, 0LL);
      if ( v14 != -1 )
      {
        goto LABEL_22;
      }
      v21 = (unsigned __int64)v6 >> 5;
      v22 = 1 << (v6 & 0x1F);
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v8 + 8) + 4 * v21), ~v22);
      v14 = MiLockLowestPrioritySecondaryStandbyPage(*(_QWORD *)(a1 + 24), v25, &v24, 0LL);
      if ( v14 != -1 )
      {
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v8 + 8) + 4 * v21), v22);
LABEL_22:
        v15 = 48 * v14 - 0x220000000000LL;
        MiUnlinkPageFromListEx(v15, 1);
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v24 + 32));
        MiDiscardTransitionPfnEx(v15, 2048);
        *(_DWORD *)(v15 + 32) = *(_DWORD *)(v15 + 32) & 0xFFF8FFFF | 0x10000;
        MiReInitializeFreeSlabPfn(v15, a1);
        _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( CurrentIrql < 2u )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v16) = CurrentIrql;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
          }
          __writecr8(CurrentIrql);
        }
        return v14;
      }
      v7 = v23;
    }
    LOBYTE(v4) = v4 + 1;
    ++v6;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(CurrentIrql);
  return -1LL;
}
