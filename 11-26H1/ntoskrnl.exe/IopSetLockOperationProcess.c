/*
 * XREFs of IopSetLockOperationProcess
 * Callers:
 *     IopCloseFile
 *     NtLockFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall IopSetLockOperationProcess(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rbx
  unsigned int v6; // r15d
  __int64 *v7; // rbp
  unsigned int v8; // r13d
  _QWORD *v9; // rsi
  _QWORD *v10; // rax
  __int64 v11; // rsi
  _QWORD *v12; // r12
  volatile signed __int32 *v13; // rbp
  unsigned __int8 CurrentIrql; // r15
  __int64 v15; // rcx
  char v16; // di
  _QWORD *i; // rax
  __int64 v19; // rsi
  int v20; // esi
  __int64 *Pool2; // rax
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  char v23; // [rsp+58h] [rbp+10h]

  v4 = a2;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v6 = -1073741670;
  if ( !a3 )
  {
    v7 = *(__int64 **)(a1 + 208);
    v8 = 0;
    if ( v7 )
    {
      if ( v7 == qword_140019F20 )
      {
        return v6;
      }
    }
    else
    {
      v20 = 0;
      Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, 'EFoI');
      v7 = Pool2;
      if ( !Pool2 )
      {
        v20 = -1073741670;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 208), (signed __int64)Pool2, 0LL) )
      {
        if ( Pool2 && Pool2 != qword_140019F20 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        v7 = *(__int64 **)(a1 + 208);
      }
      if ( v20 < 0 )
      {
        return (unsigned int)v20;
      }
    }
    v9 = (_QWORD *)v7[2];
    if ( v9 )
    {
LABEL_10:
      v12 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, '  oI');
      goto LABEL_11;
    }
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'EFoI');
    v9 = v10;
    if ( v10 )
    {
      if ( _InterlockedCompareExchange64(v7 + 2, (signed __int64)v10, 0LL) )
      {
        ExFreePoolWithTag(v10, 0);
        v11 = *(_QWORD *)(a1 + 208);
        if ( v11 )
        {
          v9 = *(_QWORD **)(v11 + 16);
        }
        else
        {
          v9 = 0LL;
        }
      }
      goto LABEL_10;
    }
    return v6;
  }
  v19 = *(_QWORD *)(a1 + 208);
  if ( !v19 )
  {
    return 3221225473LL;
  }
  v9 = *(_QWORD **)(v19 + 16);
  if ( !v9 )
  {
    return 3221225473LL;
  }
  v8 = 0;
  v12 = 0LL;
LABEL_11:
  v13 = (volatile signed __int32 *)(a1 + 184);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(v13, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(a1 + 184));
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)(a1 + 184));
  }
  v15 = v9[2];
  v23 = *(_BYTE *)(a1 + 72);
  if ( v15 )
  {
    for ( i = (_QWORD *)v9[2]; i; i = (_QWORD *)*i )
    {
      if ( i[1] == v4 )
      {
        v16 = 1;
        goto LABEL_28;
      }
    }
  }
  v16 = 0;
  if ( !a3 )
  {
    if ( v12 )
    {
      *v12 = v15;
      v9[2] = v12;
      v12[1] = v4;
    }
    else
    {
      v8 = -1073741670;
    }
  }
LABEL_28:
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v13, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v13, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v16 && v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( a3 )
  {
    if ( v23 && v16 )
    {
      return 0LL;
    }
    return 3221225473LL;
  }
  return v8;
}
