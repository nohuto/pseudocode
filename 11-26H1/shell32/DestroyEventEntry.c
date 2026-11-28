/*
 * XREFs of DestroyEventEntry @ 0x180235390
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x180069930 (InsertEventEntryInLookUpTable.c)
 *     FlushEventEntryList @ 0x18019B99C (FlushEventEntryList.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  if ( a1 )
  {
    v1 = *(void **)(a1 + 16);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
