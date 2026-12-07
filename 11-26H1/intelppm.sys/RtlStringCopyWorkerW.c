/*
 * XREFs of RtlStringCopyWorkerW
 * Callers:
 *     ReadEnergyEquation
 *     ReadPowerCurve
 *     RtlStringCchCatW
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCopyWorkerW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  __int64 i; // rcx
  NTSTRSAFE_PWSTR v7; // rcx
  NTSTATUS result; // eax

  for ( i = 2147483646LL; cchDest; --cchDest )
  {
    if ( !i )
    {
      break;
    }
    if ( !*pszSrc )
    {
      break;
    }
    *pszDest++ = *pszSrc++;
    --i;
  }
  v7 = pszDest - 1;
  if ( cchDest )
  {
    v7 = pszDest;
  }
  result = cchDest == 0 ? 0x80000005 : 0;
  *v7 = 0;
  return result;
}
