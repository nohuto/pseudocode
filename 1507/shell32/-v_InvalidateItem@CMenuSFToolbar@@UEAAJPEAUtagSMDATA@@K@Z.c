/*
 * XREFs of ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18054FA00
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18054B270 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x18054EF10 (-v_ExecItem@CMenuSFToolbar@@MEAAJH@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053D91C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18053F288 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18053F890 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x180540E04 (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x180549EE4 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180549F40 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x18054A4C0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18054B04C (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18054BFA4 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18054C08C (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18054E6DC (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18054E7D4 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x18054EBD0 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18054EEE0 (-v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_InvalidateItem(HWND *this, struct tagSMDATA *a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v5; // esi
  HWND *v6; // r14
  int v7; // eax
  struct IBDATA *v8; // rax
  IBDATA *v9; // r13
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  unsigned int v12; // ebp
  int v13; // eax
  WPARAM v14; // rbp
  unsigned int v15; // edi
  int ButtonCmd; // [rsp+78h] [rbp+10h] BYREF
  struct _ITEMID_CHILD *v18; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  v5 = 1;
  if ( a2 )
  {
    if ( (a2->dwMask & 1) == 0 )
      return v5;
    v6 = this - 46;
    if ( (int)CSFToolbar::_GetButtonFromPidl(
                (CSFToolbar *)(this - 46),
                (const struct _ITEMID_CHILD *)a2->pidlItem,
                0LL,
                &ButtonCmd,
                &v18) < 0 )
      return 0;
    v7 = CMenuSFToolbar::v_DPAIndexToTBIndex(v6, ButtonCmd);
    ButtonCmd = GetButtonCmd(*(this - 17), v7);
    v8 = CSFToolbar::_IDToPibData((CSFToolbar *)v6, ButtonCmd, 0LL);
    v9 = v8;
    if ( !v8 )
      return 0;
    v10 = *((_DWORD *)v8 + 3);
    v11 = v10;
    v12 = v3;
    if ( (v3 & 0x40) == 0 || (v10 & 0x400) != 0 && (v3 & 0x80u) == 0LL )
    {
      if ( (v3 & 0x20) != 0 && ((v10 & 0x400) != 0 || (v3 & 0x80u) != 0LL) )
      {
        if ( (v3 & 0x100) == 0 )
        {
          CMenuSFToolbar::CallCB((CMenuSFToolbar *)v6, v18, 0x12u, v3, 0LL);
          CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v6, (const ITEMIDLIST *)v18, 1);
        }
        v11 = v10 & 0xFFFFFBFF;
        v12 = v3 | 0x20;
      }
    }
    else
    {
      if ( (v3 & 0x100) == 0 )
      {
        CMenuSFToolbar::CallCB((CMenuSFToolbar *)v6, v18, 0x11u, 0LL, 0LL);
        CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v6, (const ITEMIDLIST *)v18, 0);
      }
      v11 = v10 | 0x400;
      v12 = v3 | 0x40;
    }
    if ( (((unsigned __int16)v10 ^ (unsigned __int16)v11) & 0x400) != 0 )
    {
      if ( (v11 & 0x400) == 0 )
      {
        v13 = SendMessageW(this[2], 0x418u, 0LL, 0LL);
        if ( v13 == ++*((_DWORD *)this + 16) )
          *((_DWORD *)this + 30) &= ~1u;
        v12 |= 0x20u;
        goto LABEL_26;
      }
      --*((_DWORD *)this + 16);
      *((_DWORD *)this + 30) |= 1u;
      if ( !*((_DWORD *)this + 16) )
      {
        v12 |= 0x40u;
        CMenuSFToolbar::Expand(this, 1);
LABEL_26:
        IUnknown_RefreshParent(*((struct IUnknown **)this[5] + 1), (const ITEMIDLIST *)*(this - 21), v12);
LABEL_27:
        if ( v10 != v11 || (v3 & 0x80u) != 0LL )
        {
          if ( (v3 & 0x10) != 0 || (*(_BYTE *)(this - 1) & 2) == 0 )
          {
            *((_DWORD *)this + 30) |= 0x8000u;
          }
          else
          {
            v14 = ButtonCmd;
            *((_DWORD *)v9 + 3) = v11;
            v15 = SendMessageW(*(this - 17), 0x412u, v14, 0LL) | 4;
            if ( (v11 & 0x400) == 0 || ((_DWORD)this[5][84] & 0x200000) != 0 )
            {
              if ( ((_BYTE)this[15] & 1) == 0 )
                CMenuSFToolbar::_RemoveChevron(v6);
            }
            else
            {
              *((_DWORD *)this + 30) |= 1u;
              v15 = v15 & 0xFFFFFFF3 | 8;
              CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)v6);
            }
            CMenuSFToolbar::_RemoveNSSeparator(v6);
            CMenuSFToolbar::_AddNSSeparator(v6);
            SendMessageW(*(this - 17), 0x411u, v14, v15);
            CMenuSFToolbar::_ToolbarChanged((CMenuSFToolbar *)v6);
          }
        }
        IBDATA::Release(v9);
        return 0;
      }
    }
    if ( (v3 & 0x80u) == 0LL )
      goto LABEL_27;
    goto LABEL_26;
  }
  if ( (a3 & 1) != 0 )
  {
    CSFToolbar::_Refresh((CSFToolbar *)(this - 46));
    return 0;
  }
  return v5;
}
