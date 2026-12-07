/*
 * XREFs of DECREMENT_SCATTER_GATHER_LISTS
 * Callers:
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfGetScatterGatherList
 *     VfGetScatterGatherListEx
 *     VfPutScatterGatherList
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

char __fastcall DECREMENT_SCATTER_GATHER_LISTS(__int64 a1)
{
  _UNKNOWN **v1; // rax
  int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v1 = &retaddr;
  v3 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 200));
  if ( v3 < 0 )
  {
    ViHalPreprocessOptions(
      byte_140E0EB3C,
      "Driver has freed too many scatter gather lists %x allocated, %x freed.",
      6LL,
      *(unsigned int *)(a1 + 196),
      (unsigned int)(*(_DWORD *)(a1 + 196) - v3),
      0LL);
    LOBYTE(v1) = VfReportIssueWithOptions(
                   0xE6u,
                   6uLL,
                   *(unsigned int *)(a1 + 196),
                   (unsigned int)(*(_DWORD *)(a1 + 196) - v3),
                   0LL,
                   byte_140E0EB3C);
  }
  return (char)v1;
}
