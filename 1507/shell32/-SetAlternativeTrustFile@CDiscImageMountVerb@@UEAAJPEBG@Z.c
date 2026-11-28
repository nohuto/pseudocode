/*
 * XREFs of ?SetAlternativeTrustFile@CDiscImageMountVerb@@UEAAJPEBG@Z @ 0x1802CF5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDiscImageMountVerb::SetAlternativeTrustFile(LPWSTR *this, const unsigned __int16 *a2)
{
  HRESULT result; // eax

  result = 0;
  if ( a2 )
    return SHStrDupW(a2, this + 1);
  return result;
}
