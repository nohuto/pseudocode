/*
 * XREFs of SbpResolveBasedOnName
 * Callers:
 *     SbpUpdateCache
 *     SbSelectProcedure
 * Callees:
 *     __security_check_cookie
 *     LdrGetDllHandleEx
 *     LdrLoadDll
 *     RtlInitUnicodeStringEx
 *     SbpLookup
 *     SbpParseFuncName
 */

__int64 __fastcall SbpResolveBasedOnName(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  PVOID DllHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SourceString[256]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t v8[1024]; // [rsp+250h] [rbp+150h] BYREF

  v3 = 0LL;
  DllHandle = 0LL;
  DestinationString = 0LL;
  if ( a1
    && (unsigned int)SbpParseFuncName(a1, SourceString, a3, v8)
    && RtlInitUnicodeStringEx(&DestinationString, SourceString) >= 0
    && (LdrGetDllHandleEx(1u, (PCWSTR)1, 0LL, &DestinationString, &DllHandle) >= 0
     || LdrLoadDll(0LL, 0LL, &DestinationString, &DllHandle) >= 0) )
  {
    return SbpLookup((__int64)DllHandle, v8);
  }
  return v3;
}
