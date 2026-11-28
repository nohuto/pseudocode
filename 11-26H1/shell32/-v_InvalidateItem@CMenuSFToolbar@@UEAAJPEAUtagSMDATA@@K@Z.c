/*
 * XREFs of ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18056E9F0
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180569E70 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x18056DED0 (-v_ExecItem@CMenuSFToolbar@@MEAAJH@Z.c)
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x1801F1EFC (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1803A4D94 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x1805689A4 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x180569030 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180569C38 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056ADC8 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18056AEC0 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18056D5D0 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18056D6F8 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x18056DB50 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18056DEA0 (-v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180573E80 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18057530C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::v_InvalidateItem(HWND *this, struct tagSMDATA *a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v5; // esi
  const struct _ITEMID_CHILD *pidlItem; // rdx
  HWND *v7; // r15
  int v8; // eax
  struct IBDATA *v9; // rax
  IBDATA *v10; // r13
  unsigned int v11; // r12d
  int v12; // eax
  unsigned int v13; // r14d
  unsigned int v14; // ebp
  int v15; // eax
  int v16; // eax
  WPARAM v17; // rbp
  int v18; // eax
  unsigned int v19; // edi
  int ButtonCmd; // [rsp+78h] [rbp+10h] BYREF
  struct _ITEMID_CHILD *v22; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  v5 = 1;
  if ( a2 )
  {
    if ( (a2->dwMask & 1) == 0 )
      return v5;
    pidlItem = (const struct _ITEMID_CHILD *)a2->pidlItem;
    v7 = this - 47;
    ButtonCmd = 0;
    v22 = 0LL;
    if ( (int)CSFToolbar::_GetButtonFromPidl((CSFToolbar *)(this - 47), pidlItem, 0LL, &ButtonCmd, &v22) < 0 )
      return 0;
    v8 = CMenuSFToolbar::v_DPAIndexToTBIndex(v7, ButtonCmd);
    ButtonCmd = GetButtonCmd(*(this - 17), v8);
    v9 = CSFToolbar::_IDToPibData((CSFToolbar *)v7, ButtonCmd, 0LL);
    v10 = v9;
    if ( !v9 )
      return 0;
    v11 = *((_DWORD *)v9 + 3);
    if ( (v3 & 0x40) != 0 )
    {
      if ( (v11 & 0x400) == 0 || (v3 & 0x80u) != 0LL )
      {
        if ( (v3 & 0x100) == 0 )
        {
          CMenuSFToolbar::CallCB((CMenuSFToolbar *)v7, (ITEMIDLIST *)v22, 0x11u, 0LL, 0LL);
          CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v7, (const ITEMIDLIST *)v22, 0);
        }
        v13 = v11 | 0x400;
        v14 = v3 | 0x40;
        goto LABEL_21;
      }
      v12 = 0;
    }
    else
    {
      v12 = v3 & 0x80;
    }
    v14 = v3;
    v13 = v11;
    if ( (v3 & 0x20) != 0 && ((v11 & 0x400) != 0 || v12) )
    {
      if ( (v3 & 0x100) == 0 )
      {
        CMenuSFToolbar::CallCB((CMenuSFToolbar *)v7, (ITEMIDLIST *)v22, 0x12u, v3, 0LL);
        CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v7, (const ITEMIDLIST *)v22, 1);
      }
      v13 = v11 & 0xFFFFFBFF;
      v14 = v3 | 0x20;
    }
LABEL_21:
    if ( (((unsigned __int16)v11 ^ (unsigned __int16)v13) & 0x400) == 0 )
      goto LABEL_28;
    if ( (v13 & 0x400) == 0 )
    {
      v15 = SendMessageW(this[2], 0x418u, 0LL, 0LL);
      if ( v15 == ++*((_DWORD *)this + 16) )
        *((_DWORD *)this + 30) &= ~1u;
      v14 |= 0x20u;
      goto LABEL_29;
    }
    --*((_DWORD *)this + 16);
    *((_DWORD *)this + 30) |= 1u;
    if ( *((_DWORD *)this + 16) )
    {
LABEL_28:
      if ( (v3 & 0x80u) == 0LL )
      {
        v16 = 0;
LABEL_31:
        if ( v11 != v13 || v16 )
        {
          if ( (v3 & 0x10) != 0 || (*(_BYTE *)(this - 1) & 2) == 0 )
          {
            *((_DWORD *)this + 30) |= 0x8000u;
          }
          else
          {
            v17 = ButtonCmd;
            *((_DWORD *)v10 + 3) = v13;
            v18 = SendMessageW(*(this - 17), 0x412u, v17, 0LL);
            if ( (v13 & 0x400) == 0 || ((_DWORD)this[5][84] & 0x200000) != 0 )
            {
              v19 = v18 | 4;
              if ( ((_BYTE)this[15] & 1) == 0 )
                CMenuSFToolbar::_RemoveChevron(v7);
            }
            else
            {
              *((_DWORD *)this + 30) |= 1u;
              v19 = v18 & 0xFFFFFFF3 | 8;
              CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)v7);
            }
            CMenuSFToolbar::_RemoveNSSeparator(v7);
            CMenuSFToolbar::_AddNSSeparator(v7);
            SendMessageW(*(this - 17), 0x411u, v17, v19);
            CMenuSFToolbar::_ToolbarChanged((CMenuSFToolbar *)v7);
          }
        }
        IBDATA::Release(v10);
        return 0;
      }
    }
    else
    {
      v14 |= 0x40u;
      CMenuSFToolbar::Expand(this, 1);
    }
LABEL_29:
    IUnknown_RefreshParent(*((struct IUnknown **)this[5] + 1), (const ITEMIDLIST *)*(this - 21), v14);
    v16 = v3 & 0x80;
    goto LABEL_31;
  }
  if ( (a3 & 1) != 0 )
  {
    CSFToolbar::_Refresh((CSFToolbar *)(this - 47));
    return 0;
  }
  return v5;
}
