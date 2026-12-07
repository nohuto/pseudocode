/*
 * XREFs of RtlStringCchCopyW
 * Callers:
 *     BasepGetDirectoryRedirectionStatus
 * Callees:
 *     RtlStringCopyWorkerW
 */

NTSTATUS __stdcall RtlStringCchCopyW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszSrc)
{
  NTSTATUS v3; // edx

  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest <= 0x7FFFFFFF )
  {
    return RtlStringCopyWorkerW(pszDest, cchDest, (size_t *)pszSrc, pszSrc, 0x7FFFFFFEuLL);
  }
  v3 = STATUS_INVALID_PARAMETER;
  *pszDest = 0;
  return v3;
}
