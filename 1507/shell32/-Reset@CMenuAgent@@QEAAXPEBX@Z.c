/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x1805532B0
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180552E30 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x1805528F8 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  __int64 v2; // rsi
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_18071A368 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_18071A348, 0x201u, 0x203u, 1u) )
      ;
    if ( qword_18071A358 )
      v2 = qword_18071A358 + 136;
    else
      v2 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_18071A360 + 80LL))(qword_18071A360, v2, 0LL);
    if ( (dword_18071A370 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18071A360 + 72LL))(qword_18071A360, 1LL);
    SendMessageW(qword_18071A348, 0x1403u, 0LL, 0LL);
    qword_18071A348 = 0LL;
    hWnd = 0LL;
    SafeRelease<IShellFolder3>(&qword_18071A360);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_18071A358);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_18071A368 = 0LL;
  }
}
