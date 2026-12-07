/*
 * XREFs of ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 *     ?AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_S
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
  {
    ++v4;
  }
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
        {
          continue;
        }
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
        {
          _report_rangecheckfailure();
        }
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
              if ( QueryDosDeviceW(&v17, v19, 0x20u) == (_DWORD)v13
                && !(unsigned int)_o__wcsnicmp((__int64)TargetPath, (__int64)v19, v13) )
              {
                *a2 = i;
                return 0;
              }
              LogicalDrives &= ~(1 << i);
              if ( !LogicalDrives )
              {
                break;
              }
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
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, a1);
  }
  return v5;
}
