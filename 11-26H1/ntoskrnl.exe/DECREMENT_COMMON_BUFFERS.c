/*
 * XREFs of DECREMENT_COMMON_BUFFERS
 * Callers:
 *     VfFreeCommonBuffer
 *     ViSpecialFreeCommonBuffer
 * Callees:
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

char __fastcall DECREMENT_COMMON_BUFFERS(__int64 a1)
{
  _UNKNOWN **v1; // rax
  signed __int32 v3; // ebx
  unsigned int v4; // ecx
  unsigned __int32 v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v1 = &retaddr;
  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 208), 1u);
  v4 = *(_DWORD *)(a1 + 204);
  v5 = v3 + 1;
  if ( v5 > v4 )
  {
    ViHalPreprocessOptions(byte_140E0EB4C, "Freed too many common buffers.", 3LL, v5 - v4, 0LL, 0LL);
    LOBYTE(v1) = VfReportIssueWithOptions(0xE6u, 3uLL, v5 - *(_DWORD *)(a1 + 204), 0LL, 0LL, byte_140E0EB4C);
  }
  return (char)v1;
}
