/*
 * XREFs of AslRegistryGetUInt32
 * Callers:
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpGetMergeSdbsDisabled
 *     SdbpQueryAppCompatFlagsByExeID
 * Callees:
 *     AslLogCallPrintf
 *     AslRegistryGetUInt32_UStr
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall AslRegistryGetUInt32(_DWORD *a1, void *a2, const WCHAR *a3)
{
  NTSTATUS inited; // eax
  unsigned int v6; // ebx
  UNICODE_STRING v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0LL;
  inited = RtlInitUnicodeStringEx(&v8, a3);
  v6 = inited;
  if ( inited >= 0 )
  {
    return (unsigned int)AslRegistryGetUInt32_UStr(a1, a2, &v8);
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslRegistryGetUInt32",
      1156LL,
      (__int64)"RtlInitUnicodeStringEx failed [%x]",
      inited);
  }
  return v6;
}
