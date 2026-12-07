/*
 * XREFs of FlushEventEntryList
 * Callers:
 *     FlushLookUpTableBucket
 * Callees:
 *     DestroyEventEntry
 *     FlushEventEntry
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
      FlushEventEntry(RegHandle, v2);
      v4 = *(_QWORD *)(v2 + 24);
      DestroyEventEntry(v2);
      v2 = v4;
    }
    while ( v4 );
  }
}
