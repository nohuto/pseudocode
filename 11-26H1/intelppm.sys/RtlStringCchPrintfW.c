/*
 * XREFs of RtlStringCchPrintfW
 * Callers:
 *     EmiProcessIoctl
 *     PopulateEnergyEstimationModel
 *     ReadEnergyEquation
 *     ReadPowerCurve
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  NTSTATUS v4; // edx
  size_t v5; // rbx
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest <= 0x7FFFFFFF )
  {
    v5 = cchDest - 1;
    v6 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = STATUS_BUFFER_OVERFLOW;
      pszDest[v5] = 0;
    }
    else
    {
      v4 = 0;
      if ( v6 == v5 )
      {
        pszDest[v5] = 0;
      }
    }
  }
  else
  {
    v4 = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  return v4;
}
