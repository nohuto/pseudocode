/*
 * XREFs of _PnpCtxRegQueryInfoKey
 * Callers:
 *     _CmAppendDeclarativeFilterLevel
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetDevicesInBaseContainerList
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmRemoveDeviceFromContainerWorker
 *     _CmRemovePanelDeviceWorker
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetDeviceIdDriverInfMatches
 *     DrvDbGetDeviceIdMappedPropertyKeys
 *     DrvDbSetDeviceIdDriverInfMatches
 *     PiCMEnumerateSubKeys
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbResolveFilePathKeyValues
 *     PipMigrateCleanService
 *     PipResetMatchingFilteredDevices
 *     PipUpdateDeviceProducts
 * Callees:
 *     __security_check_cookie
 *     ZwQueryKey
 */

__int64 __fastcall PnpCtxRegQueryInfoKey(
        __int64 a1,
        void *a2,
        _DWORD *a3,
        unsigned int *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  NTSTATUS v9; // edx
  ULONG ResultLength; // [rsp+30h] [rbp-40h] BYREF
  __int128 KeyInformation; // [rsp+38h] [rbp-38h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h]
  __int64 v14; // [rsp+58h] [rbp-18h]

  v14 = 0LL;
  ResultLength = 0;
  KeyInformation = 0LL;
  v13 = 0LL;
  v9 = ZwQueryKey(a2, KeyCachedInformation, &KeyInformation, 0x28u, &ResultLength);
  if ( v9 >= 0 )
  {
    if ( a3 )
    {
      *a3 = HIDWORD(KeyInformation);
    }
    if ( a4 )
    {
      *a4 = (unsigned int)v13 >> 1;
    }
    if ( a5 )
    {
      *a5 = DWORD1(v13);
    }
    if ( a6 )
    {
      *a6 = DWORD2(v13) >> 1;
    }
    if ( a7 )
    {
      *a7 = HIDWORD(v13);
    }
  }
  return (unsigned int)v9;
}
