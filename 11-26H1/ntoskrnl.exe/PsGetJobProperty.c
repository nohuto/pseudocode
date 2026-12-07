/*
 * XREFs of PsGetJobProperty
 * Callers:
 *     <none>
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PsGetJobProperty(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // r15
  __int64 **v5; // rdi
  volatile signed __int32 *v6; // rsi
  unsigned __int8 CurrentIrql; // bp
  __int64 *v8; // rcx
  __int64 *v9; // r14
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v3 = a1;
  if ( KeGetCurrentIrql() < 2u
    && (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 - 24) ^ ((unsigned __int16)(a1 - 48) >> 8))] != PsJobType )
  {
    return 0LL;
  }
  v4 = 0LL;
  if ( a1 )
  {
    while ( 1 )
    {
      v5 = (__int64 **)(v3 + 1512);
      v6 = (volatile signed __int32 *)(v3 + 1528);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        if ( _interlockedbittestandset64(v6, 0LL) )
        {
          KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(v3 + 1528));
        }
      }
      else
      {
        KiAcquireSpinLockInstrumented((volatile signed __int32 *)(v3 + 1528));
      }
      v8 = *v5;
      v9 = 0LL;
      while ( v8 != (__int64 *)v5 )
      {
        if ( v8[2] == a2 )
        {
          v9 = v8;
          ObfReferenceObjectWithTag((PVOID)v8[3], 'rPsP');
          break;
        }
        v8 = (__int64 *)*v8;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd64((volatile signed __int64 *)v6, 0LL);
      }
      else
      {
        KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v3 + 1528), retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      if ( v9 )
      {
        return v9[3];
      }
      v3 = *(_QWORD *)(v3 + 1304);
      if ( !v3 )
      {
        return v4;
      }
    }
  }
  return v4;
}
