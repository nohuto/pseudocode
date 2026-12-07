/*
 * XREFs of INCREMENT_ADAPTER_CHANNELS
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

unsigned __int8 __fastcall INCREMENT_ADAPTER_CHANNELS(__int64 a1)
{
  signed __int32 v2; // ebx
  int v3; // ecx
  unsigned __int8 result; // al

  v2 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 212));
  if ( *(_DWORD *)(a1 + 224) < 3u )
  {
    v3 = *(_DWORD *)(a1 + 216);
    result = v3 + 1;
    if ( v2 != v3 + 1 )
    {
      ViHalPreprocessOptions(
        byte_140E0EB48,
        "Driver has allocated too many simultaneous adapter channels.",
        11LL,
        (unsigned int)(v2 - v3),
        0LL,
        0LL);
      return VfReportIssueWithOptions(
               0xE6u,
               0xBuLL,
               (unsigned int)(v2 - *(_DWORD *)(a1 + 216)),
               0LL,
               0LL,
               byte_140E0EB48);
    }
  }
  return result;
}
