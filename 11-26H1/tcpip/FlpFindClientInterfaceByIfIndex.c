/*
 * XREFs of FlpFindClientInterfaceByIfIndex @ 0x1401AB4A4
 * Callers:
 *     FlpFindClientInterfaceInIfList @ 0x1401AB5EC (FlpFindClientInterfaceInIfList.c)
 *     FlFlsProviderInjectPackets @ 0x1401B09C0 (FlFlsProviderInjectPackets.c)
 * Callees:
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     FlpInterfaceAcquireReadLock @ 0x1401070D8 (FlpInterfaceAcquireReadLock.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall FlpFindClientInterfaceByIfIndex(__int64 a1, unsigned int a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX v9; // [rsp+78h] [rbp+10h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  memset(&Context, 0, sizeof(Context));
  v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 248);
  FlpInterfaceAcquireReadLock(a1, &v9);
  for ( i = RtlLookupEntryHashTable(v4, a2 | 0x80000000LL, &Context); ; i = RtlGetNextEntryHashTable(v4, &Context) )
  {
    v6 = 0LL;
    if ( !i )
      break;
    v6 = i - 1;
    if ( LODWORD(i[3].Linkage.Flink) == a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&i[1]);
      break;
    }
  }
  FlpInterfaceReleaseReadLock(a1, &v9);
  return v6;
}
