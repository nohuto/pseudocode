/*
 * XREFs of EtwpCovSampCaptureFreeLookasides
 * Callers:
 *     EtwpCovSampCaptureContextStart
 *     EtwpCovSampCaptureContextStop
 * Callees:
 *     EtwpCovSampLookasideFlushFreeListToCleanupList
 *     ExFreePoolWithTag
 *     RtlpInterlockedFlushSList
 */

void __fastcall EtwpCovSampCaptureFreeLookasides(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *v1; // rdi
  _SLIST_HEADER *i; // rbx
  _SLIST_HEADER *v4; // rsi
  _SLIST_HEADER *j; // rbx
  PSLIST_ENTRY v6; // rdi
  __int64 v7; // rdx
  _SLIST_ENTRY *Next; // r8
  PSLIST_ENTRY v9; // rcx

  v1 = a1 + 59;
  for ( i = (_SLIST_HEADER *)a1[59].Alignment; i != v1; i = (_SLIST_HEADER *)i->Alignment )
  {
    EtwpCovSampLookasideFlushFreeListToCleanupList(i - 1);
  }
  v4 = a1 + 60;
  for ( j = (_SLIST_HEADER *)v4->Alignment; j != v4; j = (_SLIST_HEADER *)j->Alignment )
  {
    v6 = RtlpInterlockedFlushSList(j - 1);
    while ( v6 )
    {
      v7 = *((_QWORD *)&v6[1].Next + 1);
      if ( *(PSLIST_ENTRY *)(v7 + 8) != (PSLIST_ENTRY)(&v6[1].Next + 1)
        || (Next = v6[2].Next, Next->Next != (_SLIST_ENTRY *)(&v6[1].Next + 1)) )
      {
        __fastfail(3u);
      }
      v9 = v6;
      v6 = v6->Next;
      Next->Next = (_SLIST_ENTRY *)v7;
      *(_QWORD *)(v7 + 8) = Next;
      ExFreePoolWithTag(v9, 'VwtE');
    }
    *((_DWORD *)&j[3].HeaderX64 + 2) = 0;
  }
}
