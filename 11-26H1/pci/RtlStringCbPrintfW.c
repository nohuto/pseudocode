/*
 * XREFs of RtlStringCbPrintfW @ 0x14001A584
 * Callers:
 *     PciInitializeBusNumberArbiter @ 0x14007032C (PciInitializeBusNumberArbiter.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     PciInitializeMemoryArbiter @ 0x1400950B0 (PciInitializeMemoryArbiter.c)
 *     PciGetSavedSlotInformation @ 0x140099000 (PciGetSavedSlotInformation.c)
 *     PciSaveSlotInformation @ 0x14009A008 (PciSaveSlotInformation.c)
 *     PciConstructMessageString @ 0x14009E310 (PciConstructMessageString.c)
 *     PciCfgGetRawConfigSpaceRangesToCapture @ 0x1400A79CC (PciCfgGetRawConfigSpaceRangesToCapture.c)
 *     PciInitializeIoArbiter @ 0x1400AAB38 (PciInitializeIoArbiter.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  unsigned __int64 v5; // rdi
  NTSTATUS v6; // ebx
  int v7; // eax
  NTSTATUS result; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 && v3 <= 0x7FFFFFFF )
  {
    v5 = v3 - 1;
    v6 = 0;
    v7 = _vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v7 < 0 || v7 > v5 )
    {
      pszDest[v5] = 0;
      return -2147483643;
    }
    else if ( v7 == v5 )
    {
      pszDest[v5] = 0;
    }
    return v6;
  }
  else
  {
    result = -1073741811;
    if ( v3 )
      *pszDest = 0;
  }
  return result;
}
