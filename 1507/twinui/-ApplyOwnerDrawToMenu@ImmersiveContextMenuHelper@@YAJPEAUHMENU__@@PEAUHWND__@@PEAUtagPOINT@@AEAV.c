/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805308DC
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x180372740 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805308DC (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180530D58 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1802CD5B8 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805308DC (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180530C38 (-CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@KI@Z @ 0x180530CF0 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180530D58 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180530EF0 (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@KIPEAUContextMenuRenderingData@@@Z @ 0x1805311C0 (-StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@KIPEAUContextMenuRenderi.c)
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@PEAPEAU7@@Z @ 0x1805312B4 (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x180531498 (-_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@PEAV-$CSimplePointerArrayN.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
        HMENU a1,
        HWND a2,
        HWND a3,
        _QWORD *a4,
        char a5,
        char a6,
        char a7)
{
  HWND v8; // rsi
  int Error; // ebx
  unsigned int v10; // r9d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  void *v12; // r8
  __int64 v13; // rdx
  ContextMenuRenderingData *v14; // rsi
  ContextMenuRenderingData **v15; // rdx
  unsigned __int64 dwItemData_low; // rdx
  HWND v17; // r8
  HMENU v18; // rcx
  HWND v19; // r8
  __int64 v20; // r9
  char v22; // [rsp+40h] [rbp-C0h]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+50h] [rbp-B0h] BYREF
  HMENU hmenu; // [rsp+58h] [rbp-A8h]
  HWND v26; // [rsp+60h] [rbp-A0h]
  tagMENUITEMINFOW mii; // [rsp+70h] [rbp-90h] BYREF
  ContextMenuRenderingData *v28; // [rsp+C0h] [rbp-40h]
  MENUITEMINFOW v29; // [rsp+D0h] [rbp-30h] BYREF
  tagMENUITEMINFOW v30; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v31[528]; // [rsp+170h] [rbp+70h] BYREF

  v26 = a3;
  v8 = a2;
  Error = 1;
  hmenu = a1;
  if ( !a6 && !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(a1, (HMENU)a2, a3) )
    return (unsigned int)Error;
  if ( !a7 && GetCurrentInputMessageSource(&inputMessageSource) && inputMessageSource.deviceType == IMDT_TOUCH
    || (v22 = 0, (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL) )
  {
    v22 = 1;
  }
  ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(v8, a4);
  inputMessageSource.deviceType = IMDT_UNAVAILABLE;
  do
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset_0(v31, 0, 0x208uLL);
    mii.dwTypeData = (LPWSTR)v31;
    mii.cch = 260;
    if ( GetMenuItemInfoW(hmenu, inputMessageSource.deviceType, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_37;
    }
    if ( (mii.fType & 0x100) == 0 || !mii.dwItemData )
    {
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 v8,
                                 (HWND)LODWORD(mii.dwItemData),
                                 mii.wID,
                                 v10);
      if ( !ContextMenuDataForItem || v22 != (unsigned __int8)(*((_BYTE *)ContextMenuDataForItem + 56) & 4) >> 2 )
      {
        v30 = mii;
        Error = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(a5 != 0, &v30, v31, v26);
        if ( Error >= 0 )
        {
          v13 = a4[1];
          Error = 0;
          v14 = v28;
          if ( v13 != a4[3]
            || (Error = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (__int64)a4,
                          v13 + 1,
                          v12),
                Error >= 0) )
          {
            v15 = (ContextMenuRenderingData **)(*a4 + 8 * a4[1]++);
            if ( v15 )
              *v15 = v14;
          }
          if ( Error < 0 )
          {
            if ( v14 )
              ContextMenuRenderingData::`scalar deleting destructor'((HGDIOBJ *)v14);
            goto LABEL_36;
          }
          memset_0(&v29, 0, sizeof(v29));
          v29.hbmpItem = 0LL;
          v29.hbmpChecked = mii.hbmpChecked;
          v29.hbmpUnchecked = mii.hbmpUnchecked;
          v29.cbSize = 80;
          v29.fMask = 392;
          v29.fType = mii.fType | 0x100;
          if ( mii.dwItemData )
          {
            dwItemData_low = LODWORD(mii.dwItemData);
          }
          else
          {
            v29.fMask = 424;
            dwItemData_low = (unsigned int)v14;
            v29.dwItemData = (ULONG_PTR)v14;
          }
          ImmersiveContextMenuHelper::StoreContextMenuDataForItem(
            a2,
            (HWND)dwItemData_low,
            mii.wID,
            (unsigned int)v14,
            (struct ContextMenuRenderingData *)a4);
          if ( SetMenuItemInfoW(hmenu, inputMessageSource.deviceType, 1, &v29) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
            if ( Error < 0 )
            {
LABEL_32:
              *((_QWORD *)v14 + 9) = a4;
              if ( v22 )
                *((_DWORD *)v14 + 14) |= 4u;
LABEL_36:
              v8 = a2;
              goto LABEL_37;
            }
          }
          if ( mii.hSubMenu )
          {
            if ( a6 )
              ImmersiveContextMenuHelper::HandleMergedMenus(mii.hSubMenu, (HMENU)a2, v17);
            else
              ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
                mii.hSubMenu,
                (_DWORD)a2,
                (_DWORD)v26,
                (_DWORD)a4,
                a5,
                0,
                a7);
          }
          goto LABEL_32;
        }
      }
    }
LABEL_37:
    ++inputMessageSource.deviceType;
  }
  while ( Error >= 0 );
  if ( Error == -2147023440 && a4[1] )
  {
    v18 = hmenu;
    *(_DWORD *)(*(_QWORD *)*a4 + 56LL) |= 1u;
    v19 = (HWND)a4[1];
    v20 = *(_QWORD *)(*a4 + 8LL * (_QWORD)v19 - 8);
    *(_DWORD *)(v20 + 56) |= 2u;
    return (unsigned int)ImmersiveContextMenuHelper::OverrideBackgroundColor(v18, (HMENU)v8, v19);
  }
  return (unsigned int)Error;
}
