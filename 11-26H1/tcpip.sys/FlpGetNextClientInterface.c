/*
 * XREFs of FlpGetNextClientInterface
 * Callers:
 *     FlpDisableVirtualInterfaceConfiguration
 *     FlpGetFirstClientInterface
 *     FlPktMonRegisterProvider
 *     FlPnpEvent
 *     FlStatus
 * Callees:
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpGetNextClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  _LOCK_STATE_EX v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 208);
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  FlpInterfaceAcquireWriteLock(a1, &v8);
  v5 = RtlEnumerateEntryHashTable(v2, a2);
  v6 = v5;
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&v5[2]);
  }
  else
  {
    RtlEndEnumerationHashTable(v2, a2);
  }
  FlpInterfaceReleaseReadLock(a1, &v8);
  return v6;
}
