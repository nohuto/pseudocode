/*
 * XREFs of ExpFinalizeTimerDeletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 */

void __fastcall ExpFinalizeTimerDeletion(unsigned __int64 P)
{
  if ( KiWaitAlways != _byteswap_uint64(P ^ __ROL8__(KiWaitNever ^ *(_QWORD *)(P + 136), KiWaitNever)) )
  {
    guard_dispatch_icall_no_overrides(KiWaitAlways ^ _byteswap_uint64(P ^ __ROL8__(
                                                                            KiWaitNever ^ *(_QWORD *)(P + 144),
                                                                            KiWaitNever)));
  }
  *(_BYTE *)(P + 152) = ~ExpTimerFreedCookie;
  ExFreePoolWithTag((PVOID)P, 'mTxE');
}
