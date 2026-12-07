/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z
 * Callees:
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAJ_K0@Z
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRenderingData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
        HMENU a1,
        HWND a2,
        HWND a3,
        unsigned int a4,
        _QWORD *hData)
{
  UINT v5; // esi
  int Error; // ebx
  HWND v10; // r8
  _DWORD *v11; // rdi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  HWND v13; // rsi
  __int64 v14; // rdx
  HWND *v15; // rdx
  HWND dwItemData; // rdx
  unsigned int v17; // ecx
  char v19; // [rsp+40h] [rbp-C0h]
  UINT item; // [rsp+44h] [rbp-BCh]
  int v21; // [rsp+48h] [rbp-B8h]
  int pvParam; // [rsp+4Ch] [rbp-B4h] BYREF
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-A8h]
  int v25; // [rsp+5Ch] [rbp-A4h]
  HWND v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27[2]; // [rsp+68h] [rbp-98h]
  tagMENUITEMINFOW mii; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW v29; // [rsp+C0h] [rbp-40h] BYREF
  tagMENUITEMINFOW v30; // [rsp+110h] [rbp+10h] BYREF
  _WORD v31[264]; // [rsp+160h] [rbp+60h] BYREF

  v5 = 0;
  *(_QWORD *)v27 = a3;
  v25 = a4 & 2;
  if ( (a4 & 2) != 0 || (Error = 1, ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(a1, a2, a3)) )
  {
    if ( (a4 & 4) == 0
      && (inputMessageSource = 0LL, GetCurrentInputMessageSource(&inputMessageSource))
      && inputMessageSource.deviceType == IMDT_TOUCH
      || (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL )
    {
      v19 = 1;
      v21 = 1;
    }
    else
    {
      v19 = 0;
      v21 = 0;
    }
    Error = ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(a2, hData);
    byte_18072AF20 = ImmersiveContextMenuHelper::ShouldUseDarkTheme((ImmersiveContextMenuHelper *)a4);
    pvParam = 0;
    SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
    v11 = 0LL;
    if ( Error >= 0 )
    {
      item = 0;
      v24 = a4 & 1;
      inputMessageSource.deviceType = a4 | 0x10;
      while ( 1 )
      {
        memset_0(&mii, 0, sizeof(mii));
        mii.cbSize = 80;
        mii.fMask = 495;
        memset_0(v31, 0, 0x208uLL);
        mii.cch = 260;
        mii.dwTypeData = v31;
        if ( GetMenuItemInfoW(a1, v5, 1, &mii) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
          {
            goto LABEL_42;
          }
        }
        ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                   a2,
                                   (HWND)mii.dwItemData,
                                   mii.wID);
        v11 = ContextMenuDataForItem;
        if ( (mii.fType & 0x100) == 0 || !mii.dwItemData )
        {
          if ( ContextMenuDataForItem && v21 == ((*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          {
LABEL_39:
            v17 = v11[14] | 1;
            if ( v5 )
            {
              v17 = v11[14] & 0xFFFFFFFE;
            }
            v11[14] = v17 & 0xFFFFFFFD;
            goto LABEL_42;
          }
          v30 = mii;
          v26 = 0LL;
          Error = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
                    v24,
                    (__int64)&v30,
                    v31,
                    *(POINT **)v27,
                    hData,
                    (__int64)ContextMenuDataForItem,
                    a4,
                    (void ***)&v26);
          if ( Error >= 0 )
          {
            break;
          }
        }
LABEL_38:
        if ( v11 )
        {
          goto LABEL_39;
        }
LABEL_42:
        item = ++v5;
        if ( Error < 0 )
        {
          goto LABEL_43;
        }
      }
      v13 = v26;
      *((_DWORD *)v26 + 18) = pvParam;
      v14 = hData[1];
      if ( v14 == hData[3] )
      {
        Error = CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_EnsureCapacity(
                  (__int64)hData,
                  v14 + 1);
        if ( Error < 0 )
        {
          if ( v13 )
          {
            ContextMenuRenderingData::`scalar deleting destructor'((void **)v13);
          }
LABEL_37:
          v5 = item;
          goto LABEL_38;
        }
      }
      v15 = (HWND *)(*hData + 8 * hData[1]++);
      if ( v15 )
      {
        *v15 = v13;
      }
      memset_0(&v29, 0, sizeof(v29));
      dwItemData = (HWND)mii.dwItemData;
      v29.hbmpChecked = mii.hbmpChecked;
      v29.hbmpUnchecked = mii.hbmpUnchecked;
      v29.cbSize = 80;
      v29.fMask = 392;
      v29.hbmpItem = 0LL;
      v29.fType = mii.fType | 0x100;
      if ( !mii.dwItemData )
      {
        v29.fMask = 424;
        dwItemData = v13;
        v29.dwItemData = (ULONG_PTR)v13;
      }
      Error = ImmersiveContextMenuHelper::StoreContextMenuDataForItem(a2, dwItemData, mii.wID, v13);
      if ( Error >= 0 )
      {
        if ( SetMenuItemInfoW(a1, item, 1, &v29) )
        {
          Error = 0;
          goto LABEL_31;
        }
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
        {
LABEL_31:
          if ( mii.hSubMenu )
          {
            if ( v25 )
            {
              ImmersiveContextMenuHelper::HandleMergedMenus(mii.hSubMenu, (HMENU)a2, v10);
            }
            else
            {
              ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
                (int)mii.hSubMenu,
                (int)a2,
                v27[0],
                inputMessageSource.deviceType,
                hData);
            }
          }
        }
      }
      v11 = v13;
      *((_QWORD *)v13 + 10) = hData;
      if ( v19 )
      {
        *((_DWORD *)v13 + 14) |= 4u;
      }
      goto LABEL_37;
    }
LABEL_43:
    if ( Error == -2147023440 && hData[1] )
    {
      Error = 0;
      if ( v11 )
      {
        v11[14] |= 2u;
      }
      if ( (a4 & 0x10) == 0 )
      {
        ImmersiveContextMenuHelper::OverrideBackgroundColor(a1, a2, a4);
      }
    }
    else
    {
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(a1, (HMENU)a2, v10);
    }
  }
  return (unsigned int)Error;
}
