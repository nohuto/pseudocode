/*
 * XREFs of ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180251CAC
 * Callers:
 *     ?_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ @ 0x180252884 (-_ShowSynchronous@CLockScreenApplicationFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1801045FC (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18012D400 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180252540 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180378BFC (-DUI_SafeSyncDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CLockScreenApplicationFlyout::_CreateDialogRoot(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element **a2)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int v5; // ebx
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  struct DirectUI::Element *v8; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v7 = 0;
  v8 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrLockScreenFlyoutDUI);
  v5 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"LockScreenApplicationFlyout", 0LL, 0LL, &v7, &v8);
  if ( v5 >= 0 )
  {
    v5 = CSafeElementListenerPtr<DirectUI::Element>::AssignListener((__int64)this + 616, (__int64)v8, (__int64)this);
    if ( v5 >= 0 )
    {
      v5 = CLockScreenApplicationFlyout::_SetupAppList(this, v8);
      if ( v5 >= 0 )
      {
        DirectUI::Element::EndDefer(v8, v7);
        *a2 = v8;
        v8 = 0LL;
      }
    }
    DUI_SafeSyncDestroyElement(&v8);
  }
  return (unsigned int)v5;
}
