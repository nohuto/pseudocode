/*
 * XREFs of RtlpGetHeapTag
 * Callers:
 *     RtlpQueryProcessEnumHeapsRoutine
 *     RtlQueryProcessHeapInformation
 * Callees:
 *     RtlQueryHeapInformation
 */

__int64 __fastcall RtlpGetHeapTag(void *a1)
{
  __int64 HeapInformation; // [rsp+48h] [rbp+10h] BYREF

  HeapInformation = 0LL;
  if ( RtlQueryHeapInformation(a1, HeapTag, &HeapInformation, 8uLL, 0LL) >= 0 )
  {
    return HeapInformation;
  }
  else
  {
    return 0LL;
  }
}
