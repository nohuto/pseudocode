/*
 * XREFs of DECREMENT_ADAPTER_CHANNELS
 * Callers:
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfCancelAdapterChannel
 *     VfFreeAdapterChannel
 *     VfFreeAdapterObject
 *     ViAdapterCallback
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

char __fastcall DECREMENT_ADAPTER_CHANNELS(__int64 a1)
{
  _UNKNOWN **v1; // rax
  signed __int32 v3; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v1 = &retaddr;
  v3 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 216));
  if ( *(_DWORD *)(a1 + 224) < 3u && v3 != *(_DWORD *)(a1 + 212) )
  {
    ViHalPreprocessOptions(
      byte_140E0EB40,
      "Driver has freed too many simultaneous adapter channels.",
      4LL,
      1LL,
      0LL,
      0LL);
    LOBYTE(v1) = VfReportIssueWithOptions(0xE6u, 4uLL, v3 != *(_DWORD *)(a1 + 212), 0LL, 0LL, byte_140E0EB40);
  }
  return (char)v1;
}
