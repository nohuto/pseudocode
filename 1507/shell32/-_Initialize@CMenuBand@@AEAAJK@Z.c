/*
 * XREFs of ?_Initialize@CMenuBand@@AEAAJK@Z @ 0x18005E9A4
 * Callers:
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18005E010 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CMenuBand::_Initialize(CMenuBand *this, unsigned int a2)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rax
  _DWORD *v7; // rax

  if ( (a2 & 0x104) != 260 && (a2 & 0x100) != 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    *((_DWORD *)this + 84) &= ~0x10000u;
    v4 = 0;
    *((_DWORD *)this + 76) = a2;
    *((_DWORD *)this + 84) |= ((a2 & 0x20000000) == 0) << 16;
    v5 = *((_DWORD *)this + 84) ^ (((a2 & 4) != 0) ^ (unsigned __int8)*((_DWORD *)this + 84)) & 1u;
    *((_DWORD *)this + 84) = v5 ^ (v5 ^ (((a2 >> 9) & 1) << 27)) & 0x8000000;
    if ( (v5 & 1) != 0 )
    {
      if ( !g_nMBPopupOpen )
      {
        g_nMBPopupOpen = RegisterWindowMessageW(L"CMBPopupOpen");
        g_nMBFullCancel = RegisterWindowMessageW(L"CMBFullCancel");
        g_nMBDragCancel = RegisterWindowMessageW(L"CMBDragCancel");
        g_nMBAutomation = RegisterWindowMessageW(L"CMBAutomation");
        g_nMBExecute = RegisterWindowMessageW(L"CMBExecute");
        g_nMBOpenChevronMenu = RegisterWindowMessageW(L"CMBOpenChevronMenu");
        g_nMBActivate = RegisterWindowMessageW(L"CMBActivate");
        g_hCursorArrow = LoadCursorW(0LL, (LPCWSTR)((a2 & 0x40000) != 0 ? 32649LL : 32512LL));
      }
      if ( !*((_QWORD *)this + 34) )
      {
        v6 = DirectUI::HAllocAndZero((DirectUI *)0x50, v5);
        if ( v6 )
        {
          v6[2] = 0LL;
          *v6 = &CMenuBandState::`vftable';
          v6[3] = 0LL;
          *((_DWORD *)v6 + 3) = 0;
        }
        else
        {
          v6 = 0LL;
        }
        *((_QWORD *)this + 34) = v6;
      }
      if ( !*((_QWORD *)this + 35) )
      {
        v7 = DirectUI::HAllocAndZero((DirectUI *)0x78, v5);
        if ( v7 )
        {
          v7[29] = 1;
          *(_QWORD *)v7 = &CMenuBandMetrics::`vftable';
        }
        else
        {
          v7 = 0LL;
        }
        *((_QWORD *)this + 35) = v7;
      }
      if ( !*((_QWORD *)this + 34) || !*((_QWORD *)this + 35) )
        return (unsigned int)-2147024882;
    }
  }
  return v4;
}
