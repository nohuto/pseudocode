/*
 * XREFs of FlpGetNextClientInterface @ 0x140105B30
 * Callers:
 *     FlpGetFirstClientInterface @ 0x1401053A0 (FlpGetFirstClientInterface.c)
 *     FlStatus @ 0x140105410 (FlStatus.c)
 *     FlPnpEvent @ 0x1401232BC (FlPnpEvent.c)
 *     FlpDisableVirtualInterfaceConfiguration @ 0x14014E1FC (FlpDisableVirtualInterfaceConfiguration.c)
 *     FlPktMonRegisterProvider @ 0x1401AABB0 (FlPktMonRegisterProvider.c)
 * Callees:
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpGetNextClientInterface(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v2; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  __int16 v8; // [rsp+50h] [rbp+8h] BYREF
  char v9; // [rsp+52h] [rbp+Ah]

  v2 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 208);
  v8 = 0;
  v9 = 0;
  FlpInterfaceAcquireWriteLock(a1, &v8);
  v5 = RtlEnumerateEntryHashTable(v2, a2);
  v6 = v5;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)&v5[2]);
  else
    RtlEndEnumerationHashTable(v2, a2);
  FlpInterfaceReleaseReadLock(a1, &v8);
  return v6;
}
