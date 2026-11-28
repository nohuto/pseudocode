/*
 * XREFs of ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180004768
 * Callers:
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x180003F24 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x18056AED4 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IShellItemArray_GetEstimatedCount(struct IShellItemArray *a1, unsigned int *a2)
{
  unsigned int v4; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
         &v6) < 0 )
  {
    return ((unsigned int (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, a2);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
