/*
 * XREFs of ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 * Callers:
 *     ?_OnNotify@CMenuSFToolbar@@OBHI@EAA_JPEAUtagNMHDR@@@Z
 * Callees:
 *     ?_MarkItem@CMenuSFToolbar@@IEAAXH@Z
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

LRESULT __fastcall CMenuSFToolbar::_OnNotify(CMenuSFToolbar *this, struct tagNMHDR *a2)
{
  UINT code; // eax
  __int64 v6; // rdi
  int hwndFrom; // eax
  const struct _GUID *v8; // r8
  CMenuBand *v9; // rcx

  code = a2->code;
  if ( code == -717 || code == -716 )
  {
    goto LABEL_21;
  }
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
          {
            CMenuBand::_SubMenuOnSelect(v9, 2u, v8);
          }
          *((_DWORD *)this + 124) |= 0x20000u;
          return v6;
        case 0xFFFFFD36:
          if ( (*((_BYTE *)this + 496) & 8) != 0 )
          {
            return 0LL;
          }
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
                                      (struct _GUID *)a2[1].idFrom,
                                      (void **)&a2[1].code);
          return 1LL;
      }
    }
LABEL_21:
    v6 = CMenuToolbarBase::_OnNotify((CMenuSFToolbar *)((char *)this + 376), a2);
    if ( !v6 )
    {
      return CSFToolbar::_OnNotify(this, (LPARAM)a2);
    }
    return v6;
  }
  if ( (*((_DWORD *)this + 124) & 0x100) == 0 )
  {
    goto LABEL_21;
  }
  return 0LL;
}
