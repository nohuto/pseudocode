/*
 * XREFs of ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x180569030
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18056C950 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18056CD14 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18056E9F0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805560B8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056ADC8 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18056AEC0 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056D5D0 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18056D6F8 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x18056DB50 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::Expand(HWND *this, int a2)
{
  CMenuSFToolbar *v4; // rbp
  int v5; // eax
  HWND v6; // rcx
  int v7; // r14d
  unsigned int v8; // esi
  int v9; // r15d
  int v10; // ecx
  WPARAM v11; // r8
  int v12; // edx
  unsigned int v13; // eax
  char *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  HWND v18; // rcx
  LPARAM lParam[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v20; // [rsp+50h] [rbp-58h]

  if ( ((_DWORD)this[6] & 0x1000) == 0 || ((_DWORD)this[15] & 0x2000) != 0 )
  {
    v4 = (CMenuSFToolbar *)(this - 47);
    *(_OWORD *)lParam = 0LL;
    v20 = 0LL;
    CMenuSFToolbar::_RemoveNSSeparator((CMenuSFToolbar *)(this - 47));
    CMenuSFToolbar::_RemoveChevron(v4);
    v5 = SendMessageW(*(this - 17), 0x418u, 0LL, 0LL);
    v6 = this[2];
    *((_DWORD *)this + 30) &= ~1u;
    *((_DWORD *)this + 16) = 0;
    v7 = v5;
    v8 = 0;
    v9 = SendMessageW(v6, 0x447u, 0LL, 0LL);
    while ( (int)v8 < v7 )
    {
      if ( (unsigned int)SendMessageW(this[2], 0x417u, v8, (LPARAM)lParam) )
      {
        v10 = LOBYTE(lParam[1]);
        v11 = SHIDWORD(lParam[0]);
        if ( (_QWORD)v20 )
        {
          v12 = *(_DWORD *)(v20 + 12);
          if ( (v12 & 0x400) != 0 )
          {
            if ( a2 )
              v13 = lParam[1] & 0xF3 | 4;
            else
              v13 = lParam[1] & 0xF3 | 8;
            *((_DWORD *)this + 30) |= 1u;
LABEL_15:
            if ( v13 != v10 )
              SendMessageW(*(this - 17), 0x411u, v11, v13);
            goto LABEL_17;
          }
          if ( (v12 & 0x80u) != 0 )
          {
            v13 = lParam[1] & 0xF3 | 8;
            goto LABEL_15;
          }
        }
        if ( HIDWORD(lParam[0]) != *((_DWORD *)this + 15) )
        {
          v13 = lParam[1] & 0xF3 | 4;
          ++*((_DWORD *)this + 16);
          goto LABEL_15;
        }
      }
LABEL_17:
      ++v8;
    }
    if ( ((_DWORD)this[6] & 0x1000) == 0 )
      *((_DWORD *)this[5] + 84) ^= (*((_DWORD *)this[5] + 84) ^ ((((_DWORD)this[15] & 1) != 0 ? a2 : 0) << 21)) & 0x200000;
    if ( a2 )
    {
      v14 = (char *)(this + 5);
      v15 = *((_QWORD *)this[5] + 34);
      if ( v15 )
      {
        *(_DWORD *)(v15 + 72) |= 1u;
        CMenuBandState::HideTooltip(*(CMenuBandState **)(*(_QWORD *)v14 + 272LL), 1);
      }
    }
    else
    {
      CMenuSFToolbar::_AddChevron(v4);
      v14 = (char *)(this + 5);
    }
    CMenuSFToolbar::_AddNSSeparator(v4);
    if ( ((_BYTE)this[15] & 1) != 0 && (v16 = *(_QWORD *)(*(_QWORD *)v14 + 272LL)) != 0 )
      v17 = *(_DWORD *)(v16 + 72) & 1;
    else
      v17 = 0;
    IUnknown_QueryServiceExec(*(_QWORD *)(*(_QWORD *)v14 + 8LL), &SID_SMenuPopup, &CGID_MENUDESKBAR, 3LL, v17, 0LL, 0LL);
    CMenuSFToolbar::_ToolbarChanged(v4);
    SendMessageW(this[2], 0x448u, v9, 0LL);
    v18 = *(this - 18);
    if ( v18 )
      UpdateWindow(v18);
    UpdateWindow(*(this - 17));
    DAD_ShowDragImage(1);
  }
}
