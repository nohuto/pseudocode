/*
 * XREFs of IommuFlushAllPasid
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall IommuFlushAllPasid(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  KSPIN_LOCK *v3; // rbp
  _QWORD *v4; // rsi
  _QWORD *i; // rdi
  __int64 v7; // [rsp+28h] [rbp-B0h]
  _BYTE v8[4]; // [rsp+40h] [rbp-98h] BYREF
  int v9; // [rsp+44h] [rbp-94h]
  int v10; // [rsp+70h] [rbp-68h]

  if ( (_BYTE)KdDebuggerNotPresent || HalpTimerProcessorsFrozen <= 0 )
  {
    memset_0(v8, 0, 0x70uLL);
    v10 = *(_DWORD *)(a1 + 16);
    v9 = 2;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    v3 = (KSPIN_LOCK *)(a1 + 24);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
    v4 = (_QWORD *)(a1 + 32);
    for ( i = *(_QWORD **)(a1 + 32); i != v4; i = (_QWORD *)*i )
    {
      LODWORD(v7) = 0;
      guard_dispatch_icall_no_overrides(*(_QWORD *)(i[2] + 16LL), 0xFFFFFFFFLL, v8, 0LL, i + 3, v7, 0LL);
    }
    KxReleaseSpinLock(v3);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return 0LL;
}
