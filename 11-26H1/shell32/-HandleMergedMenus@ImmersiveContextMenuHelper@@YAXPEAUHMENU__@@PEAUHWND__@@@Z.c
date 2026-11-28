/*
 * XREFs of ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1800AB0D4
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1800AC308 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1800AC79C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1800ABACC (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x1800AC79C (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUHWND__@@@Z @ 0x180591154 (-_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV-$CSimplePointerArrayNewMem@UC.c)
 */

void __fastcall ImmersiveContextMenuHelper::HandleMergedMenus(HMENU hmenu, HWND hWnd, HWND a3)
{
  char v3; // r14
  struct ContextMenuRenderingData *v4; // rdi
  char v5; // bp
  UINT v6; // esi
  unsigned int v9; // r9d
  signed int Error; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  int v12; // eax
  _QWORD *hData; // rbx
  char v14; // bp
  LPARAM v15; // rsi
  int v16; // r9d
  int v17; // ecx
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
        goto LABEL_9;
    }
    if ( (mii.fType & 0x100) != 0 )
    {
      if ( mii.dwItemData )
      {
        ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                   hWnd,
                                   (HWND)mii.dwItemData,
                                   mii.wID,
                                   v9);
        if ( ContextMenuDataForItem )
          v4 = ContextMenuDataForItem;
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
  v12 = 0;
  if ( Error != -2147023440 )
    v12 = Error;
  if ( v12 >= 0
    && !v5
    && v3
    && (v4 && (hData = (_QWORD *)*((_QWORD *)v4 + 10)) != 0LL
     || (hData = (_QWORD *)ImmersiveContextMenuHelper::_RetrieveParentArrayFromWindow(hWnd)) != 0LL) )
  {
    if ( hData[1] && (*(_BYTE *)(*(_QWORD *)*hData + 56LL) & 4) != 0 )
    {
      v14 = 1;
      v15 = SetMessageExtraInfo(4283520896LL);
    }
    else
    {
      v15 = 0LL;
      v14 = 0;
    }
    v16 = 18;
    if ( v4 )
    {
      v17 = *((_DWORD *)v4 + 15);
      v16 = 19 - (v17 != 1);
      if ( *((_BYTE *)v4 + 69) )
        v16 = 27 - (v17 != 1);
    }
    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)hmenu, (int)hWnd, 0, v16, hData);
    if ( v14 )
      SetMessageExtraInfo(v15);
  }
}
