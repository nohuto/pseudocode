/*
 * XREFs of RtlStringCbCopyW
 * Callers:
 *     NvmeDumpCreateDumpDriverInfo
 *     NvmeNativeDumpCreateDumpDriverInfo
 *     RaidAdapterCreateDriverInfo
 * Callees:
 *     RtlStringCopyWorkerW
 */

NTSTATUS __stdcall RtlStringCbCopyW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v3; // rdx
  NTSTATUS result; // eax
  size_t v5; // [rsp+20h] [rbp-18h]

  v3 = cbDest >> 1;
  if ( v3 && v3 <= 0x7FFFFFFF )
  {
    return RtlStringCopyWorkerW(pszDest, v3, (size_t *)pszSrc, pszSrc, v5);
  }
  result = STATUS_INVALID_PARAMETER;
  if ( v3 )
  {
    *pszDest = 0;
  }
  return result;
}
