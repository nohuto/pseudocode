/*
 * XREFs of ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18043C05C
 * Callers:
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180440630 (-s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x180048850 (DefSubclassProc.c)
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z @ 0x180082F9C (-SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1800BACD0 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z @ 0x1801ED6D4 (-_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z.c)
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18043D19C (-_HideMCComplete@CMVPEditControl@@AEAAJXZ.c)
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18043D22C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18043DE70 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z @ 0x18043E144 (-_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z.c)
 *     ?_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z @ 0x18043E248 (-_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ @ 0x18043E340 (-_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z @ 0x18043E464 (-_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18043F218 (-_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z @ 0x1804C99F0 (-HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMVPEditControl::_EditSubclassProc(
        HWND *this,
        HWND hWnd,
        unsigned int a3,
        HFONT a4,
        LPARAM lParam,
        unsigned __int64 a6)
{
  HFONT v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  __int64 result; // rax
  HWND v14; // rcx
  UINT v15; // edx
  LRESULT v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  WPARAM v19; // r9
  UINT v20; // r8d
  LPARAM v21; // [rsp+20h] [rbp-48h]
  LPARAM v22; // [rsp+20h] [rbp-48h]
  unsigned int v23; // [rsp+38h] [rbp-30h]

  a6 = 0LL;
  if ( (unsigned int)CPropertyControlBase::HandleExpandCollapse(
                       (CPropertyControlBase *)this,
                       hWnd,
                       a3,
                       (unsigned __int64)a4,
                       v21,
                       (__int64 *)&a6) )
    return a6;
  if ( a3 > 0x203 )
  {
    if ( a3 <= 0x284 )
    {
      if ( a3 == 644 )
        goto LABEL_16;
      if ( a3 == 516 || a3 == 517 || a3 == 518 || a3 == 523 || a3 == 524 )
        goto LABEL_37;
      if ( a3 != 641 && a3 - 642 > 1 )
        goto LABEL_15;
      goto LABEL_59;
    }
    switch ( a3 )
    {
      case 0x285u:
      case 0x286u:
      case 0x290u:
      case 0x291u:
        goto LABEL_16;
      case 0x304u:
        goto LABEL_74;
      case 0x31Au:
        CMVPEditControl::_OnEditThemeChanged((CMVPEditControl *)this, hWnd);
        goto LABEL_15;
    }
    if ( a3 != 1108 || !SendMessageW(this[44], 0x455u, 0LL, 0LL) )
    {
LABEL_15:
      if ( !IsWindow(hWnd) )
        return a6;
      goto LABEL_16;
    }
    v19 = (WPARAM)a4;
    v20 = 1108;
    return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, hWnd, v20, v19, lParam);
  }
  if ( a3 == 515 )
    goto LABEL_37;
  if ( a3 <= 0x100 )
  {
    switch ( a3 )
    {
      case 0x100u:
        return CMVPEditControl::_OnEditKeyDown((CMVPEditControl *)this, (unsigned int)a4, lParam);
      case 2u:
        CMVPEditControl::_HideMCComplete((CMVPEditControl *)this);
        *((_DWORD *)this + 24) = SendMessageW(this[44], 0xB8u, 0LL, 0LL);
        RemoveWindowSubclass(hWnd, CMVPEditControl::s_EditSubclassProc, 0x100uLL);
        this[44] = 0LL;
        goto LABEL_15;
      case 5u:
        CMVPEditControl::_OnEditSize((CMVPEditControl *)this, hWnd, v11, v12, v22);
        goto LABEL_15;
      case 7u:
        if ( ((_BYTE)this[87] & 8) != 0 )
          goto LABEL_15;
        v17 = (unsigned __int64)(this + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
        v18 = 1LL;
        break;
      case 8u:
        if ( ((_BYTE)this[87] & 8) != 0 || a4 == (HFONT)this[43] )
          goto LABEL_15;
        v17 = (unsigned __int64)(this + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
        v18 = 0LL;
        break;
      case 0x30u:
        v23 = SendMessageW(hWnd, 0xB8u, 0LL, 0LL);
        CPropertyControlBase::SetProvidedFont((CPropertyControlBase *)this, a4);
        CMVPEditControl::_OnEditStyleChanged((CMVPEditControl *)this);
        v16 = DefSubclassProc(hWnd, 0x30u, (WPARAM)a4, lParam);
        SendMessageW(hWnd, 0xB9u, v23, 0LL);
        return v16;
      case 0x31u:
        return (__int64)CPropertyControlBase::GetFont((CPropertyControlBase *)this, v10);
      case 0x87u:
        return 4LL;
      case 0xC7u:
LABEL_74:
        if ( (unsigned int)SendMessageW(this[44], 0xC6u, 0LL, 0LL) )
        {
          v19 = (WPARAM)a4;
          v20 = a3;
          return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, hWnd, v20, v19, lParam);
        }
        goto LABEL_15;
      default:
        goto LABEL_15;
    }
    IUnknown_OnFocusChangeIS(this[1], v17, v18);
    goto LABEL_15;
  }
  v15 = 258;
  if ( a3 != 258 )
  {
    if ( a3 != 260 )
    {
      if ( a3 != 269 && a3 != 270 )
      {
        if ( a3 == 512 )
        {
          CMVPEditControl::_OnEditMouseMove(this);
          goto LABEL_15;
        }
        if ( a3 - 513 > 1 )
          goto LABEL_15;
LABEL_37:
        if ( (unsigned int)CMVPEditControl::_OnEditMouseButton(
                             (CMVPEditControl *)this,
                             a3,
                             v11,
                             (unsigned __int16)lParam,
                             WORD1(lParam)) )
          return 0LL;
        goto LABEL_15;
      }
      if ( a3 == 269 )
      {
        CMVPEditControl::_HidePromptText((CMVPEditControl *)this);
LABEL_16:
        v14 = hWnd;
        v15 = a3;
        return DefSubclassProc(v14, v15, (WPARAM)a4, lParam);
      }
LABEL_59:
      if ( a3 == 642 )
      {
        if ( a4 == (HFONT)5 )
        {
          *((_BYTE *)this + 696) |= 0x20u;
          CMVPEditControl::_HideMCComplete((CMVPEditControl *)this);
        }
        else if ( a4 == (HFONT)4 )
        {
          *((_BYTE *)this + 696) &= ~0x20u;
        }
      }
      goto LABEL_16;
    }
    if ( a4 != (HFONT)8 || (lParam & 0x20000000) == 0 || !(unsigned int)SendMessageW(this[44], 0xC6u, 0LL, 0LL) )
      goto LABEL_15;
    v19 = 8LL;
    v20 = 260;
    return CMVPEditControl::_ProtectUndoRedoMessage((CMVPEditControl *)this, hWnd, v20, v19, lParam);
  }
  result = 0LL;
  if ( a4 != (HFONT)9 && a4 != (HFONT)13 )
  {
    v14 = this[44];
    return DefSubclassProc(v14, v15, (WPARAM)a4, lParam);
  }
  return result;
}
