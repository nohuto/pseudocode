/*
 * XREFs of ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805D42A8
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805D3E2C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805D4CBC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@_N44@Z @ 0x1805D3E2C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@AEAV.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@KI@Z @ 0x1805D4240 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUHWND__@@@Z @ 0x1805D4984 (-_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV-$CSimplePointerArrayNewMem@UC.c)
 */

void __fastcall ImmersiveContextMenuHelper::HandleMergedMenus(HMENU hmenu, HWND hWnd, HWND a3)
{
  char v3; // r14
  char v4; // si
  struct ContextMenuRenderingData *v5; // rdi
  UINT v6; // ebp
  signed int Error; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  _QWORD *ParentArrayFromWindow; // rbx
  char v12; // bp
  char v13; // di
  LPARAM v14; // rsi
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-78h] BYREF

  v3 = 1;
  v4 = 1;
  v5 = 0LL;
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
        goto LABEL_11;
    }
    if ( (mii.fType & 0x100) == 0 )
      goto LABEL_9;
    if ( mii.dwItemData )
    {
      ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                 hWnd,
                                 (HWND)LODWORD(mii.dwItemData),
                                 mii.wID);
      if ( ContextMenuDataForItem )
      {
        v5 = ContextMenuDataForItem;
        goto LABEL_11;
      }
LABEL_9:
      v4 = 0;
      goto LABEL_11;
    }
    v3 = 0;
LABEL_11:
    ++v6;
  }
  while ( Error >= 0 );
  if ( Error == -2147023440 )
    Error = 0;
  if ( Error < 0 || v4 || !v3 )
    return;
  ParentArrayFromWindow = v5 ? (_QWORD *)*((_QWORD *)v5 + 9) : 0LL;
  if ( !ParentArrayFromWindow )
  {
    ParentArrayFromWindow = (_QWORD *)ImmersiveContextMenuHelper::_RetrieveParentArrayFromWindow(hWnd);
    if ( !ParentArrayFromWindow )
      return;
  }
  if ( v5 )
    v12 = *((_DWORD *)v5 + 15) == 1;
  else
    v12 = 0;
  v13 = 0;
  if ( !ParentArrayFromWindow[1] )
  {
LABEL_29:
    v14 = 0LL;
    goto LABEL_30;
  }
  if ( (*(_BYTE *)(*(_QWORD *)*ParentArrayFromWindow + 56LL) & 4) == 0 )
  {
    v13 = 0;
    goto LABEL_29;
  }
  v13 = 1;
  v14 = SetMessageExtraInfo(4283520896LL);
LABEL_30:
  ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(hmenu, hWnd, 0LL, ParentArrayFromWindow, v12, 1, 0);
  if ( v13 )
    SetMessageExtraInfo(v14);
}
