/*
 * XREFs of RtlStringCbPrintfW @ 0x1C0002890
 * Callers:
 *     PciGetSavedSlotInformation @ 0x1C002BCB0 (PciGetSavedSlotInformation.c)
 *     PciInitializeMemoryArbiter @ 0x1C002CF80 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C002D148 (PciInitializeIoArbiter.c)
 *     PciInitializeBusNumberArbiter @ 0x1C002D2B8 (PciInitializeBusNumberArbiter.c)
 *     PciDevice_Start @ 0x1C002FE40 (PciDevice_Start.c)
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 *     PciProcessInitialConfig @ 0x1C0031100 (PciProcessInitialConfig.c)
 *     PciBuildRequirementsList @ 0x1C0031510 (PciBuildRequirementsList.c)
 *     PciQueryDeviceText @ 0x1C0032E60 (PciQueryDeviceText.c)
 *     PciSaveSlotInformation @ 0x1C0048170 (PciSaveSlotInformation.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS v4; // edi
  NTSTATUS v6; // r9d
  unsigned __int64 v7; // rbx
  int v8; // eax
  NTSTATUS result; // eax
  va_list Args; // [rsp+58h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  v4 = 0;
  v6 = 0;
  if ( v3 - 1 > 0x7FFFFFFE )
    v6 = -1073741811;
  if ( v6 < 0 )
  {
    result = v6;
    if ( v3 )
      *pszDest = 0;
  }
  else
  {
    v7 = v3 - 1;
    v8 = _vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v8 < 0 || v8 > v7 )
    {
      pszDest[v7] = 0;
      return -2147483643;
    }
    else if ( v8 == v7 )
    {
      pszDest[v7] = 0;
    }
    return v4;
  }
  return result;
}
