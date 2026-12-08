/*
 * XREFs of MiWakeWaitersForAweCacheAttributeChange
 * Callers:
 *     MiResolveAwePageConflict
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSignalGate
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiWakeWaitersForAweCacheAttributeChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD **v3; // r14
  _QWORD *v5; // rdi
  unsigned __int8 CurrentIrql; // si
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 result; // rax
  _QWORD *v10; // rbx
  _KSCHEDULING_GROUP_POLICY v11; // [rsp+60h] [rbp+8h] BYREF

  v2 = a2;
  v3 = (_QWORD **)(a1 + 80);
  v5 = 0LL;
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
  v11.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v11);
    }
    while ( *(__int64 *)(v2 + 24) < 0 );
  }
  *(_DWORD *)(v2 + 32) &= ~0x200000u;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 48));
  v7 = *v3;
  if ( *v3 )
  {
    do
    {
      v8 = (_QWORD *)*v7;
      if ( v7[1] == v2 )
      {
        *v7 = v5;
        v5 = v7;
        *v3 = v8;
      }
      else
      {
        v3 = (_QWORD **)v7;
      }
      v7 = v8;
    }
    while ( v8 );
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 48));
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  if ( v5 )
  {
    do
    {
      v10 = (_QWORD *)*v5;
      result = KeSignalGate((_KGATE *)(v5 + 2), 1);
      v5 = v10;
    }
    while ( v10 );
  }
  return result;
}
