/*
 * XREFs of ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x180505C74
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1805059E0 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x18050659C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z @ 0x1805479D4 (-DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent(struct DirectUI::Element **this)
{
  int v1; // eax

  v1 = DUI_UiaRaiseAutomationEvent(this[41], 20000);
  if ( v1 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_3be72a8c7c2b6d7ab8fb9661edff8d20_Traceguids, v1);
  }
}
