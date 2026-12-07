/*
 * XREFs of ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z
 * Callers:
 *     ?_OnNotify@CISFBand@@OGI@EAA_JPEAUtagNMHDR@@@Z
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 */

LRESULT __fastcall CISFBand::_OnNotify(HWND *this, struct tagNMHDR *a2)
{
  __int64 v4; // rbp
  ITEMIDLIST *v5; // rbx

  if ( a2->code == -710 )
  {
    v4 = 0LL;
    v5 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)(this + 13), (unsigned int)a2[1].hwndFrom, 0LL);
    CISFBand::_DropdownItem((CISFBand *)this, v5, (unsigned int)a2[1].hwndFrom);
    ILFree(v5);
  }
  else if ( a2->code == -22 )
  {
    v4 = 0LL;
    SendMessageW(this[43], 0x41Fu, 0LL, 0LL);
    SendMessageW(this[43], 0x43Bu, 0LL, 0LL);
    *((_DWORD *)this + 128) &= ~4u;
    CToolBand::_BandInfoChanged((CToolBand *)this);
  }
  else
  {
    return CSFToolbar::_OnNotify((CSFToolbar *)(this + 13), (LPARAM)a2);
  }
  return v4;
}
