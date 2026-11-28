/*
 * XREFs of ?OnSelect@CMenuBand@@UEAAJK@Z @ 0x180556430
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1800D26AC (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800D26F4 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x180236F34 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_OnSelectArrow@CMenuBand@@AEAAXH@Z @ 0x180557D38 (-_OnSelectArrow@CMenuBand@@AEAAXH@Z.c)
 */

__int64 __fastcall CMenuBand::OnSelect(struct IUnknown **this, unsigned int a2, const struct _GUID *a3)
{
  struct IUnknown *v4; // rdi
  HWND lpVtbl; // rsi
  int v6; // eax
  struct IUnknown *v7; // rcx
  unsigned int v8; // edx
  CMenuBand *v9; // rcx
  int v10; // edx

  if ( a2 < 2 )
  {
    CMenuBand::_CancelMode(this - 12, a2, a3);
    return 0LL;
  }
  switch ( a2 )
  {
    case 2u:
      v9 = (CMenuBand *)(this - 12);
      goto LABEL_18;
    case 3u:
      v9 = (CMenuBand *)(this - 12);
      if ( ((_DWORD)this[30] & 0x10000) == 0 )
      {
        v10 = -1;
        goto LABEL_13;
      }
LABEL_18:
      CMenuBand::_SubMenuOnSelect(v9, 2u, a3);
      return 0LL;
    case 4u:
      if ( ((_DWORD)this[30] & 0x10000) != 0 )
      {
        v7 = *(this - 11);
        v8 = 4;
LABEL_10:
        IUnknown_OnSelect(v7, v8, a3);
        return 0LL;
      }
      v9 = (CMenuBand *)(this - 12);
      v10 = 1;
LABEL_13:
      CMenuBand::_OnSelectArrow(v9, v10);
      return 0LL;
    case 5u:
      v4 = this[17];
      if ( v4 )
      {
        lpVtbl = (HWND)v4[2].lpVtbl;
        if ( *((_DWORD *)this + 14) )
        {
          KillTimer((HWND)v4[2].lpVtbl, 0x8001uLL);
          LODWORD(v4[7].lpVtbl) = -1;
          v6 = SendMessageW(lpVtbl, 0x419u, *((int *)this + 16), 0LL);
          SendMessageW(lpVtbl, 0x448u, v6, 0LL);
        }
        KillTimer(lpVtbl, 0x8002uLL);
        v7 = *(this - 11);
        v8 = 5;
        goto LABEL_10;
      }
      break;
  }
  return 0LL;
}
