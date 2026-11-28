/*
 * XREFs of FlpGetFirstClientInterface @ 0x1401053A0
 * Callers:
 *     FlStatus @ 0x140105410 (FlStatus.c)
 *     FlPnpEvent @ 0x1401232BC (FlPnpEvent.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14014E1FC (FlpDisableVirtualInterfaceConfiguration.c)
 *     FlPktMonRegisterProvider @ 0x1401AABB0 (FlPktMonRegisterProvider.c)
 * Callees:
 *     FlpGetNextClientInterface @ 0x140105B30 (FlpGetNextClientInterface.c)
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 */

__int64 __fastcall FlpGetFirstClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  __int16 v5; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+32h] [rbp+Ah]

  v5 = 0;
  v6 = 0;
  FlpInterfaceAcquireWriteLock(a1, &v5);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 208), a2);
  FlpInterfaceReleaseReadLock(a1, &v5);
  return FlpGetNextClientInterface(a1, a2);
}
