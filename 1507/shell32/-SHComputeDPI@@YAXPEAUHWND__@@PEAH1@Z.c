/*
 * XREFs of ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B19DC
 * Callers:
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B18B0 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B1914 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B1968 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x180369AC4 (-ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1803AB798 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1804FE604 (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x1804FE62C (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagRECT@@PEBU2@@Z @ 0x1804FE674 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagRECT@@PEBU2@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1804FE700 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x1805D4790 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 *     sub_1805D5538 @ 0x1805D5538 (sub_1805D5538.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x18014BB8C (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 */

void __fastcall SHComputeDPI(HWND a1, int *a2, int *a3)
{
  int v6; // eax
  int v7; // ecx
  int v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  if ( InitOnceExecuteOnce(&stru_180717D50, sub_18014EE60, 0LL, 0LL)
    && a1
    && (unsigned __int8)((__int64 (__fastcall *)(HWND))qword_180717D60)(a1) )
  {
    v6 = ((__int64 (__fastcall *)(HWND))qword_180717D68)(a1);
    v7 = v6;
  }
  else
  {
    ComputeSystemDPI(&v8, &v9);
    v6 = v8;
    v7 = v9;
  }
  if ( a2 )
    *a2 = v6;
  if ( a3 )
    *a3 = v7;
}
