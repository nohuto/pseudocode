/*
 * XREFs of RtlpHeapTrkHash
 * Callers:
 *     RtlpHeapTrkFindStack
 *     RtlpHeapTrkInterceptor
 *     RtlpHeapTrkTrackAdd
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpHeapTrkHash(__int64 a1)
{
  unsigned __int64 v1; // r9
  __int64 i; // rcx
  __int16 v3; // dx
  __int16 v4; // ax
  __int64 v6; // [rsp+10h] [rbp+10h]

  v1 = 0LL;
  v6 = a1;
  for ( i = 0LL; i != 8; ++i )
  {
    v3 = *((unsigned __int8 *)&v6 + i);
    v4 = word_1801C4828[i];
    v1 += (unsigned __int16)(v3 * v4) % 0x1EEFu;
  }
  return v1 % 0x1EEF;
}
