/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_18072AAD8 == a2 )
  {
    memset(&Msg, 0, sizeof(Msg));
    while ( PeekMessageW(&Msg, qword_18072AAB8, 0x201u, 0x203u, 1u) )
    {
      ;
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_18072AAD0 + 80LL))(
      qword_18072AAD0,
      (qword_18072AAC8 + 136) & -(__int64)(qword_18072AAC8 != 0),
      0LL);
    if ( (dword_18072AAE0 & 1) == 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18072AAD0 + 72LL))(qword_18072AAD0, 1LL);
    }
    SendMessageW(qword_18072AAB8, 0x1403u, 0LL, 0LL);
    qword_18072AAB8 = 0LL;
    hWnd = 0LL;
    SafeRelease<IUpdatableItemSet>((IUnknown *)&qword_18072AAD0);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_18072AAC8);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_18072AAD8 = 0LL;
  }
}
