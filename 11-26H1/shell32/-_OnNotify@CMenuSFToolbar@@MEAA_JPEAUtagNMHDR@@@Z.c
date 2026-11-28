/*
 * XREFs of ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18056CB10
 * Callers:
 *     ?_OnNotify@CMenuSFToolbar@@OBHI@EAA_JPEAUtagNMHDR@@@Z @ 0x18056CD00 (-_OnNotify@CMenuSFToolbar@@OBHI@EAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800D1B30 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800D3B40 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x180236F34 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056A460 (-QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MarkItem@CMenuSFToolbar@@IEAAXH@Z @ 0x18056C1D0 (-_MarkItem@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180574E40 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_OnNotify(CMenuSFToolbar *this, struct tagNMHDR *a2)
{
  UINT code; // eax
  __int64 v6; // rdi
  int hwndFrom; // eax
  const struct _GUID *v8; // r8
  CMenuBand *v9; // rcx

  code = a2->code;
  if ( code == -717 || code == -716 )
    goto LABEL_21;
  if ( code != -715 )
  {
    if ( code != -12 )
    {
      if ( code + 950 > 0x32
        && (*((_BYTE *)GetMessageFilter() + 520) & 0x10) == 0
        && (*((_DWORD *)this + 106) & 0x8000) == 0 )
      {
        return a2->code == -713 && (*(_BYTE *)(*((_QWORD *)this + 52) + 336LL) & 2) != 0;
      }
      switch ( a2->code )
      {
        case 0xFFFFFC7B:
          v6 = 0LL;
          KillTimer(*((HWND *)this + 49), 0x8009uLL);
          v9 = (CMenuBand *)*((_QWORD *)this + 52);
          if ( (*((_BYTE *)v9 + 336) & 0x10) != 0 )
            CMenuBand::_SubMenuOnSelect(v9, 2u, v8);
          *((_DWORD *)this + 124) |= 0x20000u;
          return v6;
        case 0xFFFFFD36:
          if ( (*((_BYTE *)this + 496) & 8) != 0 )
            return 0LL;
          hwndFrom = (int)a2[1].hwndFrom;
          if ( hwndFrom == *((_DWORD *)this + 109)
            || hwndFrom == *((_DWORD *)this + 134)
            || (*(_BYTE *)(*((_QWORD *)this + 52) + 304LL) & 2) != 0
            || (unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x30u, 0LL, 0LL) != 1 )
          {
            return 0LL;
          }
          *((_DWORD *)this + 124) |= 0x20u;
          *((_DWORD *)this + 115) = a2[1].hwndFrom;
          CMenuSFToolbar::_MarkItem(this, (int)a2[1].hwndFrom);
          break;
        case 0xFFFFFD38:
          LODWORD(a2[2].hwndFrom) = CMenuSFToolbar::QueryInterface(
                                      (CMenuBand **)this,
                                      (const struct _GUID *)a2[1].idFrom,
                                      (void **)&a2[1].code);
          return 1LL;
      }
    }
LABEL_21:
    v6 = CMenuToolbarBase::_OnNotify((CMenuSFToolbar *)((char *)this + 376), a2);
    if ( !v6 )
      return CSFToolbar::_OnNotify(this, (LPARAM)a2);
    return v6;
  }
  if ( (*((_DWORD *)this + 124) & 0x100) == 0 )
    goto LABEL_21;
  return 0LL;
}
