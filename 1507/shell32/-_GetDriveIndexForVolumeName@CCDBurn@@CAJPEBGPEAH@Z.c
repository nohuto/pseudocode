/*
 * XREFs of ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801F9F18
 * Callers:
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x18014BA70 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z @ 0x1801F1390 (-AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z.c)
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x1801F6F88 (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x1801F7000 (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801F712C (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801F7CD0 (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801F9100 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z @ 0x1801F98F0 (-_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801FA5E8 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x1801FAD10 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1801FB168 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1801FBA1C (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801FD7A8 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1801FDD50 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801FE3E0 (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1801FEDF8 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180157088 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_S @ 0x180200B30 (WPP_SF_S.c)
 */

__int64 __fastcall CCDBurn::_GetDriveIndexForVolumeName(char *a1, int *a2)
{
  __int64 v2; // rbx
  int v3; // esi
  signed int v6; // eax
  size_t v7; // r15
  DWORD LogicalDrives; // edi
  unsigned int v9; // ebx
  int v10; // eax
  wchar_t v12[8]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR String2[32]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR DeviceName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR TargetPath; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v16[526]; // [rsp+282h] [rbp+182h] BYREF

  v2 = -1LL;
  v3 = -2147467259;
  *a2 = -1;
  do
    ++v2;
  while ( *(_WORD *)&a1[2 * v2] );
  if ( (int)v2 <= 5 )
    goto LABEL_17;
  v3 = StringCchCopyW((char *)DeviceName, 260LL, a1 + 8);
  if ( v3 < 0 )
    goto LABEL_17;
  v3 = -2147467259;
  if ( DeviceName[(int)v2 - 5] == 92 )
  {
    if ( (unsigned __int64)(2LL * ((int)v2 - 5)) >= 0x208 )
      _report_rangecheckfailure();
    DeviceName[(int)v2 - 5] = 0;
  }
  TargetPath = 0;
  memset_0(v16, 0, 0x206uLL);
  v6 = QueryDosDeviceW(DeviceName, &TargetPath, 0x104u);
  v7 = v6;
  if ( v6 && (LogicalDrives = GetLogicalDrives()) != 0 )
  {
    v9 = 0;
    wcscpy(v12, L" :");
    while ( 1 )
    {
      while ( !_bittest((const int *)&LogicalDrives, v9) )
        ++v9;
      v12[0] = v9 + 97;
      v10 = 1 << v9++;
      LogicalDrives &= ~v10;
      if ( QueryDosDeviceW(v12, String2, 0x20u) == (_DWORD)v7 && !_wcsnicmp(&TargetPath, String2, v7) )
        break;
      if ( !LogicalDrives )
        goto LABEL_17;
    }
    v3 = 0;
    *a2 = v9 - 1;
  }
  else
  {
LABEL_17:
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_S(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 17LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids, a1);
  }
  return (unsigned int)v3;
}
