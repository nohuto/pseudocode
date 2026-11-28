/*
 * XREFs of ?FindCPL@@YAPEAUHWND__@@PEAU1@PEAUCPLAPPLETID@@@Z @ 0x1802ED8F0
 * Callers:
 *     ?_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802EE664 (-_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HWND __fastcall FindCPL(HWND a1, struct CPLAPPLETID *a2)
{
  LPARAM lParam[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v5; // [rsp+30h] [rbp-68h]
  WCHAR ClassName[32]; // [rsp+40h] [rbp-58h] BYREF

  v5 = 0LL;
  ClassName[0] = 0;
  *(_OWORD *)lParam = 0LL;
  if ( a1 )
    GetClassNameW(a1, ClassName, 32);
  lParam[1] = (LPARAM)a2;
  lParam[0] = (LPARAM)ClassName;
  EnumWindows((WNDENUMPROC)_FindCPLCallback, (LPARAM)lParam);
  return (HWND)v5;
}
