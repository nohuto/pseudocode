/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z
 * Callees:
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRenderingData@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(HMENU a1, HWND a2, HWND a3, int a4, _QWORD *hData)
{
  INPUT_MESSAGE_DEVICE_TYPE v5; // esi
  int Error; // ebx
  __int64 v10; // r8
  unsigned int v11; // r9d
  const unsigned __int16 *v12; // r8
  int BOOLWithREGSAM; // eax
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // ecx
  bool v15; // al
  HWND v16; // r8
  _DWORD *v17; // rdi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  HWND v19; // rsi
  __int64 v20; // rdx
  HWND *v21; // rdx
  HWND dwItemData; // rdx
  unsigned int v23; // ecx
  char v25; // [rsp+40h] [rbp-C0h]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+48h] [rbp-B8h] BYREF
  int pvParam; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh]
  HWND v29; // [rsp+58h] [rbp-A8h] BYREF
  int v30[2]; // [rsp+60h] [rbp-A0h]
  tagMENUITEMINFOW mii; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW v32; // [rsp+C0h] [rbp-40h] BYREF
  tagMENUITEMINFOW v33; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v34[528]; // [rsp+160h] [rbp+60h] BYREF

  v5 = IMDT_UNAVAILABLE;
  *(_QWORD *)v30 = a3;
  v28 = a4 & 2;
  Error = 1;
  if ( (a4 & 2) == 0 && !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(a1, a2, a3) )
  {
    return (unsigned int)Error;
  }
  if ( (a4 & 4) == 0
    && (inputMessageSource = 0LL, GetCurrentInputMessageSource(&inputMessageSource))
    && inputMessageSource.deviceType == IMDT_TOUCH
    || (v25 = 0, (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL) )
  {
    v25 = 1;
  }
  Error = ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(a2, hData);
  if ( byte_1809322D9 )
  {
    v12 = L"AppsUseLightTheme";
LABEL_10:
    inputMessageSource.deviceType = IMDT_UNAVAILABLE;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                       v12,
                       v11,
                       (int *)&inputMessageSource);
    deviceType = inputMessageSource.deviceType;
    if ( BOOLWithREGSAM < 0 )
    {
      deviceType = IMDT_UNAVAILABLE;
    }
    v15 = deviceType == IMDT_UNAVAILABLE;
    goto LABEL_16;
  }
  if ( (a4 & 8) != 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
      1u,
      v10);
    v12 = L"SystemUsesLightTheme";
    goto LABEL_10;
  }
  v15 = 0;
LABEL_16:
  byte_1809322D8 = v15;
  pvParam = 0;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  v17 = 0LL;
  while ( 1 )
  {
    inputMessageSource.deviceType = v5;
    if ( Error < 0 )
    {
      break;
    }
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset_0(v34, 0, 0x208uLL);
    mii.cch = 260;
    mii.dwTypeData = (LPWSTR)v34;
    if ( GetMenuItemInfoW(a1, v5, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_48;
      }
    }
    ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(a2, (HWND)mii.dwItemData, mii.wID);
    v17 = ContextMenuDataForItem;
    if ( (mii.fType & 0x100) != 0 && mii.dwItemData )
    {
      goto LABEL_44;
    }
    if ( !ContextMenuDataForItem || v25 != ((*((_DWORD *)ContextMenuDataForItem + 14) & 4) != 0) )
    {
      v33 = mii;
      v29 = 0LL;
      Error = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
                a4 & 1,
                (__int64)&v33,
                (__int64)v34,
                *(POINT **)v30,
                hData,
                (__int64)ContextMenuDataForItem,
                a4,
                (int **)&v29);
      if ( Error >= 0 )
      {
        v19 = v29;
        Error = 0;
        *((_DWORD *)v29 + 18) = pvParam;
        v20 = hData[1];
        if ( v20 != hData[3]
          || (Error = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (__int64)hData,
                        v20 + 1,
                        v16),
              Error >= 0) )
        {
          v21 = (HWND *)(*hData + 8 * hData[1]++);
          if ( v21 )
          {
            *v21 = v19;
          }
        }
        if ( Error < 0 )
        {
          ContextMenuRenderingData::`scalar deleting destructor'((ContextMenuRenderingData *)v19);
        }
        else
        {
          memset_0(&v32, 0, sizeof(v32));
          dwItemData = (HWND)mii.dwItemData;
          v32.hbmpChecked = mii.hbmpChecked;
          v32.hbmpUnchecked = mii.hbmpUnchecked;
          v32.cbSize = 80;
          v32.fMask = 392;
          v32.hbmpItem = 0LL;
          v32.fType = mii.fType | 0x100;
          if ( !mii.dwItemData )
          {
            v32.fMask = 424;
            dwItemData = v19;
            v32.dwItemData = (ULONG_PTR)v19;
          }
          Error = ImmersiveContextMenuHelper::StoreContextMenuDataForItem(a2, dwItemData, mii.wID, v19);
          if ( Error >= 0 )
          {
            if ( SetMenuItemInfoW(a1, inputMessageSource.deviceType, 1, &v32) )
            {
              Error = 0;
LABEL_36:
              if ( mii.hSubMenu )
              {
                if ( v28 )
                {
                  ImmersiveContextMenuHelper::HandleMergedMenus(
                    (ImmersiveContextMenuHelper *)mii.hSubMenu,
                    (HMENU)a2,
                    v16);
                }
                else
                {
                  ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)mii.hSubMenu, (int)a2, v30[0], a4 | 0x10, hData);
                }
              }
            }
            else
            {
              Error = ResultFromKnownLastError();
              if ( Error >= 0 )
              {
                goto LABEL_36;
              }
            }
          }
          v17 = v19;
          *((_QWORD *)v19 + 10) = hData;
          if ( v25 )
          {
            *((_DWORD *)v19 + 14) |= 4u;
          }
        }
        v5 = inputMessageSource.deviceType;
      }
LABEL_44:
      if ( !v17 )
      {
        goto LABEL_48;
      }
    }
    v23 = v17[14] | 1;
    if ( v5 )
    {
      v23 = v17[14] & 0xFFFFFFFE;
    }
    v17[14] = v23 & 0xFFFFFFFD;
LABEL_48:
    ++v5;
  }
  if ( Error == -2147023440 && hData[1] )
  {
    Error = 0;
    if ( v17 )
    {
      v17[14] |= 2u;
    }
    if ( (a4 & 0x10) == 0 )
    {
      ImmersiveContextMenuHelper::OverrideBackgroundColor(a1, a2, a4);
    }
  }
  else
  {
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(a1, (HMENU)a2, v16);
  }
  return (unsigned int)Error;
}
