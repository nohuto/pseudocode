/*
 * XREFs of ?DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z @ 0x1805479D4
 * Callers:
 *     ?NotifyPendingAsyncContentLoaded@CTileView@@AEAAXXZ @ 0x1802CF7AC (-NotifyPendingAsyncContentLoaded@CTileView@@AEAAXXZ.c)
 *     ?_SetItemSelected@CTileView@@AEAAJ_K_N@Z @ 0x1802D94C0 (-_SetItemSelected@CTileView@@AEAAJ_K_N@Z.c)
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x180505C74 (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

__int64 __fastcall DUI_UiaRaiseAutomationEvent(struct DirectUI::Element *a1, unsigned int a2)
{
  int v4; // ebx
  unsigned int v5; // eax
  volatile int *v6; // rdx
  IRawElementProviderSimple *pProvider; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( DirectUI::EventManager::FWantAnyEvent(a1) )
  {
    v5 = DirectUI::Schema::EventFromEventId(a2);
    if ( (unsigned __int8)DirectUI::EventManager::WantEvent(v5) )
    {
      if ( DirectUI::Element::GetAccessible(a1) && DirectUI::Element::GetVisible(a1) )
      {
        pProvider = 0LL;
        v4 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)a1, (__int64)&pProvider);
        if ( v4 >= 0 )
          v4 = UiaRaiseAutomationEvent(pProvider, a2);
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v6);
      }
    }
  }
  return (unsigned int)v4;
}
