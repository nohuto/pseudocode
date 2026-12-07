/*
 * XREFs of ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ?_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUHWND__@@@Z
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     memset_0
 *     ResultFromKnownLastError
 */

void __fastcall ImmersiveContextMenuHelper::HandleMergedMenus(HMENU hmenu, HWND hWnd, HWND a3)
{
  char v3; // r14
  struct ContextMenuRenderingData *v4; // rdi
  char v5; // bp
  UINT v6; // esi
  signed int Error; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  int v11; // eax
  _QWORD *hData; // rbx
  char v13; // bp
  LPARAM v14; // rsi
  unsigned int v15; // r9d
  int v16; // ecx
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-88h] BYREF

  v3 = 1;
  v4 = 0LL;
  v5 = 1;
  v6 = 0;
  do
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 290;
    if ( GetMenuItemInfoW(hmenu, v6, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_9;
      }
    }
    if ( (mii.fType & 0x100) != 0 )
    {
      if ( mii.dwItemData )
      {
        ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                   hWnd,
                                   (HWND)mii.dwItemData,
                                   mii.wID);
        if ( ContextMenuDataForItem )
        {
          v4 = ContextMenuDataForItem;
        }
        v5 = ContextMenuDataForItem != 0LL ? v5 : 0;
      }
      else
      {
        v3 = 0;
      }
    }
    else
    {
      v5 = 0;
    }
LABEL_9:
    ++v6;
  }
  while ( Error >= 0 );
  v11 = 0;
  if ( Error != -2147023440 )
  {
    v11 = Error;
  }
  if ( v11 >= 0
    && !v5
    && v3
    && (v4 && (hData = (_QWORD *)*((_QWORD *)v4 + 10)) != 0LL
     || (hData = ImmersiveContextMenuHelper::_RetrieveParentArrayFromWindow(hWnd)) != 0LL) )
  {
    if ( hData[1] && (*(_BYTE *)(*(_QWORD *)*hData + 56LL) & 4) != 0 )
    {
      v13 = 1;
      v14 = SetMessageExtraInfo(4283520896LL);
    }
    else
    {
      v14 = 0LL;
      v13 = 0;
    }
    v15 = 18;
    if ( v4 )
    {
      v16 = *((_DWORD *)v4 + 15);
      v15 = 19 - (v16 != 1);
      if ( *((_BYTE *)v4 + 69) )
      {
        v15 = 27 - (v16 != 1);
      }
    }
    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(hmenu, hWnd, 0LL, v15, hData);
    if ( v13 )
    {
      SetMessageExtraInfo(v14);
    }
  }
}
