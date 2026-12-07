/*
 * XREFs of VfSuspectDriversIsLoaded
 * Callers:
 *     ViDriverReApplyVerifierForAll
 * Callees:
 *     ViSuspectDriversLookupEntry
 */

__int64 __fastcall VfSuspectDriversIsLoaded(const UNICODE_STRING *a1)
{
  __int64 result; // rax

  result = ViSuspectDriversLookupEntry(a1);
  if ( result )
  {
    return *(_DWORD *)(result + 16) > *(_DWORD *)(result + 20);
  }
  return result;
}
