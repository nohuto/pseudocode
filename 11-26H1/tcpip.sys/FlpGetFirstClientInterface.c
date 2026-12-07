/*
 * XREFs of FlpGetFirstClientInterface
 * Callers:
 *     FlpDisableVirtualInterfaceConfiguration
 *     FlPktMonRegisterProvider
 *     FlPnpEvent
 *     FlStatus
 * Callees:
 *     FlpGetNextClientInterface
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpGetFirstClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  _LOCK_STATE_EX v5; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v5.OldIrql = 0;
  v5.Flags = 0;
  FlpInterfaceAcquireWriteLock(a1, &v5);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 208), a2);
  FlpInterfaceReleaseReadLock(a1, &v5);
  return FlpGetNextClientInterface(a1, a2);
}
