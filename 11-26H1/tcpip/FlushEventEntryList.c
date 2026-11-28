/*
 * XREFs of FlushEventEntryList @ 0x140265C54
 * Callers:
 *     FlushLookUpTableBucket @ 0x14011B5B8 (FlushLookUpTableBucket.c)
 * Callees:
 *     DestroyEventEntry @ 0x14012A6F8 (DestroyEventEntry.c)
 *     FlushEventEntry @ 0x140265CA4 (FlushEventEntry.c)
 */

void __fastcall FlushEventEntryList(REGHANDLE RegHandle, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx

  if ( a2 )
  {
    v2 = a2;
    do
    {
      FlushEventEntry(RegHandle);
      v4 = *(_QWORD *)(v2 + 24);
      DestroyEventEntry(v2);
      v2 = v4;
    }
    while ( v4 );
  }
}
