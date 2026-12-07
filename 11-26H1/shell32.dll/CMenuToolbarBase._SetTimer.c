/*
 * XREFs of ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z
 * Callers:
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z
 *     ?v_ForwardMouseMessage@CMenuSFToolbar@@UEAAXI_K_J@Z
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

UINT_PTR __fastcall CMenuToolbarBase::_SetTimer(HWND *this, int a2)
{
  UINT_PTR v2; // rbx
  UINT v4; // r8d
  __int64 v5; // rcx
  int v6; // eax
  WCHAR pszSrc[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  if ( SystemParametersInfoW(0x6Au, 0, &g_lMenuPopupTimeout, 0) )
  {
    goto LABEL_5;
  }
  v4 = g_lMenuPopupTimeout;
  if ( g_lMenuPopupTimeout != -1 )
  {
    goto LABEL_6;
  }
  g_lMenuPopupTimeout = 4 * GetDoubleClickTime() / 5;
  if ( (int)SHRegGetStringEx(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MenuShowDelay", 2u, pszSrc, 6u) < 0 )
  {
LABEL_5:
    v4 = g_lMenuPopupTimeout;
  }
  else
  {
    v4 = StrToIntW(pszSrc);
    g_lMenuPopupTimeout = v4;
  }
LABEL_6:
  if ( (_DWORD)v2 == 32771 )
  {
LABEL_19:
    v6 = 2 * v4;
    if ( (int)(2 * v4) < 2000 )
    {
      v6 = 2000;
    }
LABEL_21:
    v4 = v6;
    return SetTimer(this[2], v2, v4, 0LL);
  }
  if ( (_DWORD)v2 != 32776 )
  {
    if ( (_DWORD)v2 != 32777 )
    {
      if ( (_DWORD)v2 == 32778 )
      {
        v4 = 60000;
      }
      else if ( (_DWORD)v2 == 32779 )
      {
        v4 = 2 * GetDoubleClickTime();
      }
      return SetTimer(this[2], v2, v4, 0LL);
    }
    goto LABEL_19;
  }
  if ( ((_BYTE)this[15] & 1) == 0 )
  {
    return 1LL;
  }
  v5 = *((_QWORD *)this[5] + 34);
  if ( !v5 || (*(_BYTE *)(v5 + 72) & 1) != 0 || ((_BYTE)this[15] & 0x20) != 0 )
  {
    return 1LL;
  }
  v6 = 5 * v4;
  v4 = 2000;
  if ( v6 >= 2000 )
  {
    goto LABEL_21;
  }
  return SetTimer(this[2], v2, v4, 0LL);
}
