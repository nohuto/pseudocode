/*
 * XREFs of RtlStringCbPrintfW @ 0x140003D24
 * Callers:
 *     ?PmConstructDeviceLocationNetworkStorage@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1400210DC (-PmConstructDeviceLocationNetworkStorage@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmBuildInstanceId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1400222BC (-PmBuildInstanceId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmLogError@@YAXPEAU_DEVICE_EXTENSION@@0J@Z @ 0x1400230F0 (-PmLogError@@YAXPEAU_DEVICE_EXTENSION@@0J@Z.c)
 *     ?PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140027340 (-PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x140003D90 (RtlStringVPrintfWorkerW.c)
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // r10
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    result = -1073741811;
    if ( !v3 )
      return result;
  }
  else
  {
    if ( v3 <= 0x7FFFFFFF )
      return RtlStringVPrintfWorkerW(pszDest, cbDest >> 1, (size_t *)pszFormat, pszFormat, va);
    result = -1073741811;
  }
  *pszDest = 0;
  return result;
}
