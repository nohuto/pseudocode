/*
 * XREFs of HalpIommuInitDiscard
 * Callers:
 *     HalpIommuInitSystem
 * Callees:
 *     HalpHvCheckIommuCapability
 *     HalpIommuHsaDiscover
 *     HalpIvtProcessDmarTable
 *     HalSocGetAcpiTable
 */

int __fastcall HalpIommuInitDiscard(unsigned __int64 a1)
{
  _QWORD *v1; // rax
  int result; // eax
  char *AcpiTable; // rax
  ULONG_PTR v4; // rdx
  int v5; // ecx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  qword_140F88CE8 = (__int64)&HalpIommuParaVirtDeviceCache;
  HalpIommuParaVirtDeviceCache = (__int64)&HalpIommuParaVirtDeviceCache;
  qword_140FBBED8 = (__int64)&HalpIommuDeviceCreatedList;
  HalpIommuDeviceCreatedList = (__int64)&HalpIommuDeviceCreatedList;
  qword_140FBBF98 = (__int64)&HalpRidAliasList;
  HalpRidAliasList = (__int64)&HalpRidAliasList;
  qword_140F88CD8 = (__int64)&IommuInterfaceStateChangeCallbackListHead;
  IommuInterfaceStateChangeCallbackListHead = (__int64)&IommuInterfaceStateChangeCallbackListHead;
  qword_140FBBEE8 = (__int64)&HalpIommuFaultIgnoreList;
  HalpIommuFaultIgnoreList = (__int64)&HalpIommuFaultIgnoreList;
  v1 = (_QWORD *)HalIommuDispatch;
  HalpIommuParaVirtDeviceCacheLock = 0LL;
  HalpDeviceBlockUnblockPushLock = 0LL;
  HalpIommuDeviceCreatedListPushLock = 0LL;
  IommuInterfaceStateChangeCallbackPushLock = 0LL;
  *(_QWORD *)(HalIommuDispatch + 8) = IommuGetConfiguration;
  v1[2] = IommuGetLibraryContext;
  v1[3] = IommuMapDevice;
  v1[4] = IommuEnableDevicePasid;
  v1[5] = IommuSetAddressSpace;
  v1[6] = IommuDisableDevicePasid;
  v1[7] = IommuUnmapDevice;
  v1[9] = IommuFlushTb;
  v1[10] = IommuFlushAllPasid;
  v1[11] = IommuProcessPageRequestQueue;
  v1[16] = IommuDevicePowerChange;
  v1[17] = IommuBeginDeviceReset;
  v1[18] = IommuFinalizeDeviceReset;
  v1[19] = IommuGetAtsSettings;
  v1[20] = IommuCreateAtsDevice;
  v1[21] = IommuDeleteAtsDevice;
  qword_140FBBF18 = (__int64)&HalpIommuAtsDeviceList;
  HalpIommuAtsDeviceList = (__int64)&HalpIommuAtsDeviceList;
  HalpHvParaVirtIommuDomain = 0;
  HalpIommuDmaGuardTableOptIn = 0;
  HalpHvCheckIommuCapability();
  if ( HalpPrebootMode )
  {
    goto LABEL_11;
  }
  v6 = 0LL;
  if ( HalpHvIommu )
  {
    if ( !HalpHvCpuManager )
    {
      goto LABEL_11;
    }
  }
  result = HalpIommuHsaDiscover(&v6);
  if ( result < 0 )
  {
    goto LABEL_12;
  }
  if ( (v6 & 2) != 0 )
  {
    HalpIommuDmaGuardTableOptIn = 1;
  }
  LOBYTE(v6) = 0;
  AcpiTable = HalSocGetAcpiTable(1380011332);
  if ( !AcpiTable )
  {
LABEL_11:
    result = 0;
  }
  else
  {
    result = HalpIvtProcessDmarTable((unsigned __int64)AcpiTable, (__int64)&v6);
    if ( result >= 0 )
    {
      if ( (_BYTE)v6 )
      {
        HalpIommuDmaGuardTableOptIn = 1;
      }
    }
  }
LABEL_12:
  v4 = HalpIommuList;
  if ( (ULONG_PTR *)HalpIommuList == &HalpIommuList )
  {
LABEL_15:
    HalpIommuX2ApicSupport = 0;
  }
  else
  {
    while ( (ULONG_PTR *)v4 != &HalpIommuList )
    {
      v5 = *(_DWORD *)(v4 + 464);
      v4 = *(_QWORD *)v4;
      if ( (v5 & 0x40) == 0 )
      {
        goto LABEL_15;
      }
    }
  }
  return result;
}
