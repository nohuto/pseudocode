/*
 * XREFs of ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800D8A00
 * Callers:
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800D84B0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x1800D8870 (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 * Callees:
 *     ?_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800D8AF0 (-_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_SetColors@CMenuBandMetrics@@QEAAXXZ @ 0x1800D8BB0 (-_SetColors@CMenuBandMetrics@@QEAAXXZ.c)
 *     ?_SetMenuFont@CMenuBandMetrics@@QEAAXXZ @ 0x1800D8C08 (-_SetMenuFont@CMenuBandMetrics@@QEAAXXZ.c)
 *     ?_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800D8C98 (-_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_SetPaintMetrics@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800D8CFC (-_SetPaintMetrics@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
