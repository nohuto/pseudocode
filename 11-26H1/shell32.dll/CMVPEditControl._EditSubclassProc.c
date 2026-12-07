/*
 * XREFs of ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z
 * Callers:
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?_HideMCComplete@CMVPEditControl@@AEAAJXZ
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z
 *     ?_OnEditMouseButton@CMVPEditControl@@AEAAHI_KHH@Z
 *     ?_OnEditMouseMove@CMVPEditControl@@AEAAX_J@Z
 *     ?_OnEditSize@CMVPEditControl@@AEAAXPEAUHWND__@@I_K_J@Z
 *     ?_OnEditStyleChanged@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditThemeChanged@CMVPEditControl@@AEAAXPEAUHWND__@@@Z
 *     ?_ProtectUndoRedoMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z
 *     ?HandleExpandCollapse@CPropertyControlBase@@IEAAHPEAUHWND__@@I_K_JPEA_J@Z
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z
 *     DefSubclassProc
 *     RemoveWindowSubclass
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMVPEditControl::_EditSubclassProc(
        CMVPEditControl *this,
        HWND hWnd,
        unsigned int a3,
        HFONT a4,
        LPARAM lParam,
        unsigned __int64 a6)
{
  HFONT v10; // rdx
  __int64 v11; // r8
  __int64 result; // rax
  HWND v13; // rcx
  UINT v14; // edx
  LRESULT v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  WPARAM v18; // r9
  UINT v19; // r8d
  LPARAM v20; // [rsp+20h] [rbp-48h]
  unsigned int v21; // [rsp+38h] [rbp-30h]

  a6 = 0LL;
  if ( (unsigned int)CPropertyControlBase::HandleExpandCollapse(this, hWnd, a3, (__int64)a4, v20, (__int64 *)&a6) )
  {
    return a6;
  }
  if ( a3 > 0x203 )
  {
    if ( a3 <= 0x284 )
    {
      if ( a3 == 644 )
      {
        goto LABEL_16;
      }
      if ( a3 == 516 || a3 == 517 || a3 == 518 || a3 == 523 || a3 == 524 )
      {
        goto LABEL_37;
      }
      if ( a3 != 641 && a3 - 642 > 1 )
      {
        goto LABEL_15;
      }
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
        CMVPEditControl::_OnEditThemeChanged(this, hWnd);
        goto LABEL_15;
    }
    if ( a3 != 1108 || !SendMessageW(*((HWND *)this + 44), 0x455u, 0LL, 0LL) )
    {
LABEL_15:
      if ( !IsWindow(hWnd) )
      {
        return a6;
      }
      goto LABEL_16;
    }
    v18 = (WPARAM)a4;
    v19 = 1108;
    return CMVPEditControl::_ProtectUndoRedoMessage(this, hWnd, v19, v18, lParam);
  }
  if ( a3 == 515 )
  {
    goto LABEL_37;
  }
  if ( a3 <= 0x100 )
  {
    switch ( a3 )
    {
      case 0x100u:
        return CMVPEditControl::_OnEditKeyDown(this, (unsigned int)a4, lParam);
      case 2u:
        CMVPEditControl::_HideMCComplete(this);
        *((_DWORD *)this + 24) = SendMessageW(*((HWND *)this + 44), 0xB8u, 0LL, 0LL);
        RemoveWindowSubclass(hWnd, CMVPEditControl::s_EditSubclassProc, 0x100uLL);
        *((_QWORD *)this + 44) = 0LL;
        goto LABEL_15;
      case 5u:
        CMVPEditControl::_OnEditSize(this, hWnd);
        goto LABEL_15;
      case 7u:
        if ( (*((_BYTE *)this + 696) & 8) != 0 )
        {
          goto LABEL_15;
        }
        v16 = ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
        v17 = 1LL;
        break;
      case 8u:
        if ( (*((_BYTE *)this + 696) & 8) != 0 || a4 == *((HFONT *)this + 43) )
        {
          goto LABEL_15;
        }
        v16 = ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64);
        v17 = 0LL;
        break;
      case 0x30u:
        v21 = SendMessageW(hWnd, 0xB8u, 0LL, 0LL);
        CPropertyControlBase::SetProvidedFont(this, a4);
        CMVPEditControl::_OnEditStyleChanged(this);
        v15 = DefSubclassProc(hWnd, 0x30u, (WPARAM)a4, lParam);
        SendMessageW(hWnd, 0xB9u, v21, 0LL);
        return v15;
      case 0x31u:
        return (__int64)CPropertyControlBase::GetFont(this, v10);
      case 0x87u:
        return 4LL;
      case 0xC7u:
LABEL_74:
        if ( (unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) )
        {
          v18 = (WPARAM)a4;
          v19 = a3;
          return CMVPEditControl::_ProtectUndoRedoMessage(this, hWnd, v19, v18, lParam);
        }
        goto LABEL_15;
      default:
        goto LABEL_15;
    }
    IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), v16, v17);
    goto LABEL_15;
  }
  v14 = 258;
  if ( a3 != 258 )
  {
    if ( a3 != 260 )
    {
      if ( a3 != 269 && a3 != 270 )
      {
        if ( a3 == 512 )
        {
          CMVPEditControl::_OnEditMouseMove((HWND *)this);
          goto LABEL_15;
        }
        if ( a3 - 513 > 1 )
        {
          goto LABEL_15;
        }
LABEL_37:
        if ( (unsigned int)CMVPEditControl::_OnEditMouseButton(this, a3, v11, (unsigned __int16)lParam, WORD1(lParam)) )
        {
          return 0LL;
        }
        goto LABEL_15;
      }
      if ( a3 == 269 )
      {
        CMVPEditControl::_HidePromptText(this);
LABEL_16:
        v13 = hWnd;
        v14 = a3;
        return DefSubclassProc(v13, v14, (WPARAM)a4, lParam);
      }
LABEL_59:
      if ( a3 == 642 )
      {
        if ( a4 == (HFONT)5 )
        {
          *((_BYTE *)this + 696) |= 0x20u;
          CMVPEditControl::_HideMCComplete(this);
        }
        else if ( a4 == (HFONT)4 )
        {
          *((_BYTE *)this + 696) &= ~0x20u;
        }
      }
      goto LABEL_16;
    }
    if ( a4 != (HFONT)8
      || (lParam & 0x20000000) == 0
      || !(unsigned int)SendMessageW(*((HWND *)this + 44), 0xC6u, 0LL, 0LL) )
    {
      goto LABEL_15;
    }
    v18 = 8LL;
    v19 = 260;
    return CMVPEditControl::_ProtectUndoRedoMessage(this, hWnd, v19, v18, lParam);
  }
  result = 0LL;
  if ( a4 != (HFONT)9 && a4 != (HFONT)13 )
  {
    v13 = (HWND)*((_QWORD *)this + 44);
    return DefSubclassProc(v13, v14, (WPARAM)a4, lParam);
  }
  return result;
}
