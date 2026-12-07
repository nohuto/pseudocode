/*
 * XREFs of HalpDmaControllerCancelTransfer
 * Callers:
 *     HalCancelMappedTransfer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpDmaControllerCancelTransfer(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // r14
  unsigned __int8 CurrentIrql; // di
  char v8; // bp
  unsigned __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rcx
  bool v12; // zf

  v3 = *(_QWORD *)(a1 + 56);
  v5 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v8 = 0;
  if ( CurrentIrql != 15 )
  {
    v9 = *(unsigned __int8 *)(a1 + 176);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != (_BYTE)v9 )
    {
      __writecr8(v9);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 168));
    v8 = 1;
  }
  *(_DWORD *)(a3 + 12) |= 1u;
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 64), (unsigned int)v5);
  if ( (_BYTE)result )
  {
    v11 = 160 * v5;
    v12 = *(_QWORD *)(160 * v5 + v3 + 8) == 0LL;
    *(_BYTE *)(v11 + v3 + 6) = 1;
    *(_DWORD *)(v11 + v3 + 32) = 2;
    if ( !v12 )
    {
      result = KiInsertQueueDpc(v3 + v11 + 40, 0LL, 0LL, 0LL, 0);
    }
  }
  if ( v8 )
  {
    KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 168));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
