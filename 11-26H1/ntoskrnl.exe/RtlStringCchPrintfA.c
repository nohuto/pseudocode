/*
 * XREFs of RtlStringCchPrintfA
 * Callers:
 *     IopApplySystemPartitionProt
 *     IopCopyBootLogRegistryToFile
 *     IopCreateArcName
 *     IopCreateArcNames
 *     IopCreateArcNamesCd
 *     IopGetBootDiskInformation
 *     IopMarkBootPartition
 *     IopMountBlockIoLayerCallback
 *     PipCriticalDeviceWaitCallback
 * Callees:
 *     _vsnprintf
 */

NTSTATUS RtlStringCchPrintfA(NTSTRSAFE_PSTR pszDest, size_t cchDest, NTSTRSAFE_PCSTR pszFormat, ...)
{
  NTSTATUS result; // eax
  size_t v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest <= 0x7FFFFFFF )
  {
    v5 = cchDest - 1;
    v6 = vsnprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || (v7 = v6, v6 > v5) )
    {
      pszDest[v5] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      result = 0;
      if ( v7 == v5 )
      {
        pszDest[v5] = 0;
      }
    }
  }
  else
  {
    result = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  return result;
}
