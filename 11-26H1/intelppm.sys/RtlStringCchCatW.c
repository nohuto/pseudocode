/*
 * XREFs of RtlStringCchCatW
 * Callers:
 *     ReadEnergyEquation
 * Callees:
 *     RtlStringCopyWorkerW
 */

NTSTATUS __stdcall RtlStringCchCatW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszSrc)
{
  NTSTRSAFE_PWSTR v3; // rax
  size_t v4; // rdx
  NTSTATUS result; // eax
  size_t v6; // [rsp+20h] [rbp-18h]

  v3 = pszDest;
  v4 = 192LL;
  do
  {
    if ( !*v3 )
    {
      break;
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
  {
    return RtlStringCopyWorkerW(&pszDest[192 - v4], v4, (size_t *)pszSrc, pszSrc, v6);
  }
  return result;
}
