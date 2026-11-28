/*
 * XREFs of ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180060BBC
 * Callers:
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18005D89C (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18005E340 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     ?_SetColors@CMenuBandMetrics@@QEAAXXZ @ 0x18006073C (-_SetColors@CMenuBandMetrics@@QEAAXXZ.c)
 *     ?_SetPaintMetrics@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180060788 (-_SetPaintMetrics@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_SetMenuFont@CMenuBandMetrics@@QEAAXXZ @ 0x1800607F4 (-_SetMenuFont@CMenuBandMetrics@@QEAAXXZ.c)
 *     ?_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180060864 (-_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180060970 (-_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CMenuBandMetrics::Init(CMenuBandMetrics *this, HWND a2)
{
  HWND v4; // rdx
  COLORREF SysColor; // eax
  int pvParam; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+24h] [rbp-24h]
  int v8; // [rsp+2Ch] [rbp-1Ch]

  if ( !*((_DWORD *)this + 28) )
  {
    CMenuBandMetrics::_SetMenuFont(this);
    CMenuBandMetrics::_SetColors(this);
    pvParam = 16;
    v7 = 0LL;
    v8 = 0;
    if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
      *((_DWORD *)this + 26) = v7 & 1;
    SystemParametersInfoW(0x1022u, 0, (char *)this + 108, 0);
    CMenuBandMetrics::_SetArrowFont(this, a2);
    CMenuBandMetrics::_SetChevronFont(this, a2);
    CMenuBandMetrics::_SetPaintMetrics(this, v4);
    SysColor = GetSysColor(7);
    *((_QWORD *)this + 8) = CreateSolidBrush(SysColor);
    *((_DWORD *)this + 28) = 1;
  }
}
