/*
 * XREFs of RtlpDynamicLookasideFlush
 * Callers:
 *     ExpHpCompactHeapCallback
 * Callees:
 *     RtlpInterlockedFlushSList
 */

PSLIST_ENTRY __fastcall RtlpDynamicLookasideFlush(_QWORD *a1)
{
  PSLIST_ENTRY v1; // rbx
  unsigned __int64 v2; // rdi
  _QWORD *v3; // rsi
  unsigned __int64 v4; // rcx
  PSLIST_ENTRY v5; // rax
  _SLIST_ENTRY *v7; // rdx

  v1 = 0LL;
  v2 = ~*a1;
  if ( *a1 != -1LL )
  {
    v3 = a1 + 8;
    do
    {
      _BitScanForward64(&v4, v2);
      v2 ^= 1LL << v4;
      v5 = RtlpInterlockedFlushSList((PSLIST_HEADER)&v3[8 * v4]);
      if ( v1 )
      {
        while ( v5 )
        {
          v7 = v5;
          v5 = v5->Next;
          v7->Next = v1;
          v1 = v7;
        }
      }
      else
      {
        v1 = v5;
      }
    }
    while ( v2 );
  }
  return v1;
}
