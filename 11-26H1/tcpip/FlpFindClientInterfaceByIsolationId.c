/*
 * XREFs of FlpFindClientInterfaceByIsolationId @ 0x1401AB548
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x140106338 (FlpProcessIsolationConfiguration.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x1401AC2A0 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x1401AC640 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x1401AD36C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlpSetVirtualInterfaceHelper @ 0x1401AEDA0 (FlpSetVirtualInterfaceHelper.c)
 * Callees:
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpFindClientInterfaceByIsolationId(__int64 a1, unsigned int a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX v9; // [rsp+78h] [rbp+10h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  memset(&Context, 0, sizeof(Context));
  v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 208);
  FlpInterfaceAcquireReadLock(a1, &v9);
  for ( i = RtlLookupEntryHashTable(v4, a2 | 0x80000000LL, &Context); ; i = RtlGetNextEntryHashTable(v4, &Context) )
  {
    v6 = 0LL;
    if ( !i )
      break;
    v6 = i;
    if ( HIDWORD(i[4].Linkage.Flink) == a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&i[2]);
      break;
    }
  }
  FlpInterfaceReleaseReadLock(a1, &v9);
  return v6;
}
