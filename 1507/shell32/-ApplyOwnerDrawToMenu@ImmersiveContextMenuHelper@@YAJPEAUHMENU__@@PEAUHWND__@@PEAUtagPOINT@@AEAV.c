/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805D3E2C
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805D3E2C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805D42A8 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x180272BE4 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805D3E2C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805D4188 (-CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@KI@Z @ 0x1805D4240 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805D42A8 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805D4440 (-OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@KIPEAUContextMenuRenderingData@@@Z @ 0x1805D4710 (-StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@KIPEAUContextMenuRenderi.c)
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@PEAPEAU7@@Z @ 0x1805D4804 (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1805D49E8 (-_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@PEAV-$CSimplePointerArrayN.c)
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
  __int64 v12; // rdx
  ContextMenuRenderingData *v13; // rsi
  ContextMenuRenderingData **v14; // rdx
  unsigned __int64 dwItemData_low; // rdx
  HWND v16; // r8
  HMENU v17; // rcx
  HWND v18; // r8
  __int64 v19; // r9
  char v21; // [rsp+40h] [rbp-C0h]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+50h] [rbp-B0h] BYREF
  HMENU hmenu; // [rsp+58h] [rbp-A8h]
  HWND v25; // [rsp+60h] [rbp-A0h]
  tagMENUITEMINFOW mii; // [rsp+70h] [rbp-90h] BYREF
  ContextMenuRenderingData *v27; // [rsp+C0h] [rbp-40h]
  MENUITEMINFOW v28; // [rsp+D0h] [rbp-30h] BYREF
  tagMENUITEMINFOW v29; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v30[528]; // [rsp+170h] [rbp+70h] BYREF

  v25 = a3;
  v8 = a2;
  Error = 1;
  hmenu = a1;
  if ( !a6 && !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(a1, (HMENU)a2, a3) )
    return (unsigned int)Error;
  if ( !a7 && GetCurrentInputMessageSource(&inputMessageSource) && inputMessageSource.deviceType == IMDT_TOUCH
    || (v21 = 0, (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL) )
  {
    v21 = 1;
  }
  ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(v8, a4);
  inputMessageSource.deviceType = IMDT_UNAVAILABLE;
  do
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset_0(v30, 0, 0x208uLL);
    mii.dwTypeData = (LPWSTR)v30;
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
      if ( !ContextMenuDataForItem || v21 != (unsigned __int8)(*((_BYTE *)ContextMenuDataForItem + 56) & 4) >> 2 )
      {
        v29 = mii;
        Error = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(a5 != 0, &v29, v30, v25);
        if ( Error >= 0 )
        {
          v12 = a4[1];
          Error = 0;
          v13 = v27;
          if ( v12 != a4[3]
            || (Error = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                          (__int64)a4,
                          v12 + 1),
                Error >= 0) )
          {
            v14 = (ContextMenuRenderingData **)(*a4 + 8 * a4[1]++);
            if ( v14 )
              *v14 = v13;
          }
          if ( Error < 0 )
          {
            if ( v13 )
              ContextMenuRenderingData::`scalar deleting destructor'((HGDIOBJ *)v13);
            goto LABEL_36;
          }
          memset_0(&v28, 0, sizeof(v28));
          v28.hbmpItem = 0LL;
          v28.hbmpChecked = mii.hbmpChecked;
          v28.hbmpUnchecked = mii.hbmpUnchecked;
          v28.cbSize = 80;
          v28.fMask = 392;
          v28.fType = mii.fType | 0x100;
          if ( mii.dwItemData )
          {
            dwItemData_low = LODWORD(mii.dwItemData);
          }
          else
          {
            v28.fMask = 424;
            dwItemData_low = (unsigned int)v13;
            v28.dwItemData = (ULONG_PTR)v13;
          }
          ImmersiveContextMenuHelper::StoreContextMenuDataForItem(
            a2,
            (HWND)dwItemData_low,
            mii.wID,
            (unsigned int)v13,
            (struct ContextMenuRenderingData *)a4);
          if ( SetMenuItemInfoW(hmenu, inputMessageSource.deviceType, 1, &v28) )
          {
            Error = 0;
          }
          else
          {
            Error = ResultFromKnownLastError();
            if ( Error < 0 )
            {
LABEL_32:
              *((_QWORD *)v13 + 9) = a4;
              if ( v21 )
                *((_DWORD *)v13 + 14) |= 4u;
LABEL_36:
              v8 = a2;
              goto LABEL_37;
            }
          }
          if ( mii.hSubMenu )
          {
            if ( a6 )
              ImmersiveContextMenuHelper::HandleMergedMenus(mii.hSubMenu, (HMENU)a2, v16);
            else
              ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
                mii.hSubMenu,
                (_DWORD)a2,
                (_DWORD)v25,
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
    v17 = hmenu;
    *(_DWORD *)(*(_QWORD *)*a4 + 56LL) |= 1u;
    v18 = (HWND)a4[1];
    v19 = *(_QWORD *)(*a4 + 8LL * (_QWORD)v18 - 8);
    *(_DWORD *)(v19 + 56) |= 2u;
    return (unsigned int)ImmersiveContextMenuHelper::OverrideBackgroundColor(v17, (HMENU)v8, v18);
  }
  return (unsigned int)Error;
}
