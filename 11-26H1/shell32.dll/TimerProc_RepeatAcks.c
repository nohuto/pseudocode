/*
 * XREFs of ?TimerProc_RepeatAcks@@YAXPEAUHWND__@@I_KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z
 */

void __fastcall TimerProc_RepeatAcks(HWND a1)
{
  HWND DDEPartnerWindow; // rax

  if ( g_hwndDde )
  {
    DDEPartnerWindow = _GetDDEPartnerWindow((HCONV)g_hwndDde);
    if ( DDEPartnerWindow )
    {
      PostMessageW(DDEPartnerWindow, 0x3E4u, g_hwndDde, 0LL);
    }
  }
}
