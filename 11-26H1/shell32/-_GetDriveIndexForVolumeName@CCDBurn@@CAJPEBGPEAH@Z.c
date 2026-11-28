/*
 * XREFs of ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18007FFB8
 * Callers:
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18007FAB0 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18007FBF0 (-Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x18014F150 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801507CC (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801B85B0 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x18027C558 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z @ 0x1802C2110 (-AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z.c)
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x1802C888C (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z @ 0x1802C8910 (-_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1802C8A7C (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802C9654 (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z @ 0x1802CAF78 (-_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x1802CBFE4 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1802CC4C0 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1802CCF14 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802CF440 (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1802CF840 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     WPP_SF_S @ 0x1802D159C (WPP_SF_S.c)
 */

__int64 __fastcall CCDBurn::_GetDriveIndexForVolumeName(const unsigned __int16 *a1, unsigned int *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // esi
  const unsigned __int16 *v6; // r10
  __int64 v7; // rax
  WCHAR *v8; // rdx
  __int64 v9; // r9
  int v10; // r8d
  unsigned __int64 v11; // rcx
  signed int DosDeviceW; // eax
  __int64 v13; // rbp
  DWORD LogicalDrives; // edi
  unsigned int i; // ebx
  WCHAR v17; // [rsp+20h] [rbp-4A8h] BYREF
  int v18; // [rsp+22h] [rbp-4A6h]
  WCHAR v19[32]; // [rsp+30h] [rbp-498h] BYREF
  WCHAR DeviceName[264]; // [rsp+70h] [rbp-458h] BYREF
  WCHAR TargetPath[264]; // [rsp+280h] [rbp-248h] BYREF

  v4 = -1LL;
  v5 = -2147467259;
  *a2 = -1;
  do
    ++v4;
  while ( a1[v4] );
  if ( (int)v4 > 5 )
  {
    v6 = a1 + 4;
    v7 = 260LL;
    v8 = DeviceName;
    v9 = 2147483646LL;
    v10 = 0;
    while ( v9 )
    {
      if ( *v6 )
      {
        *v8++ = *v6++;
        --v9;
        if ( --v7 )
          continue;
      }
      if ( !v7 )
      {
        --v8;
        v10 = -2147024774;
      }
      break;
    }
    *v8 = 0;
    if ( v10 >= 0 )
    {
      v11 = 2LL * (int)v4 - 10;
      if ( *(WCHAR *)((char *)DeviceName + v11) == 92 )
      {
        if ( v11 >= 0x208 )
          _report_rangecheckfailure(v11, v8, 520LL, v9);
        *(WCHAR *)((char *)DeviceName + v11) = 0;
      }
      memset_0(TargetPath, 0, 0x208uLL);
      DosDeviceW = QueryDosDeviceW(DeviceName, TargetPath, 0x104u);
      v13 = DosDeviceW;
      if ( DosDeviceW )
      {
        LogicalDrives = GetLogicalDrives();
        if ( LogicalDrives )
        {
          v18 = 58;
          for ( i = 0; ; ++i )
          {
            if ( _bittest((const int *)&LogicalDrives, i) )
            {
              v17 = i + 97;
              if ( QueryDosDeviceW(&v17, v19, 0x20u) == (_DWORD)v13 && !(unsigned int)_o__wcsnicmp(TargetPath, v19, v13) )
              {
                *a2 = i;
                return 0;
              }
              LogicalDrives &= ~(1 << i);
              if ( !LogicalDrives )
                break;
            }
          }
        }
      }
    }
    else
    {
      v5 = v10;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, a1);
  return v5;
}
