/*
 * XREFs of FlpAddSubInterfaceComplete @ 0x140103F88
 * Callers:
 *     FlpAddInterfaceComplete @ 0x14014D5BC (FlpAddInterfaceComplete.c)
 * Callees:
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 */

__int64 __fastcall FlpAddSubInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rdi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *Blink; // rcx
  __int16 v5; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+32h] [rbp+Ah]

  Flink = Entry[3].Linkage.Flink;
  v5 = 0;
  Blink = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)Entry[2].Linkage.Blink;
  v6 = 0;
  ExReInitializeRundownProtectionCacheAware(Blink);
  FlpInterfaceAcquireWriteLock(Flink, &v5);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)&Flink[13],
    Entry,
    HIDWORD(Entry[4].Linkage.Flink) | 0x80000000LL,
    0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)&Flink[15].Blink,
    Entry + 1,
    LODWORD(Entry[4].Linkage.Flink) | 0x80000000LL,
    0LL);
  FlpInterfaceReleaseReadLock(Flink, &v5);
  return 0LL;
}
