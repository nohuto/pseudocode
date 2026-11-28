/*
 * XREFs of ?_RaiseUiaDragEvents@CTileRearrangeEngine@@AEAAXH@Z @ 0x1802FB658
 * Callers:
 *     ?NotifyInputEvent@CTileRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z @ 0x1802F7370 (-NotifyInputEvent@CTileRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x180280C60 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 */

void __fastcall CTileRearrangeEngine::_RaiseUiaDragEvents(CTileRearrangeEngine *this, EVENTID a2)
{
  struct DirectUI::Element *v3; // rdi
  volatile int *v4; // rdx
  int v5; // [rsp+20h] [rbp-40h] BYREF
  __int16 v6; // [rsp+28h] [rbp-38h]
  __int16 v7; // [rsp+30h] [rbp-30h]
  __int16 v8; // [rsp+40h] [rbp-20h]
  __int16 v9; // [rsp+48h] [rbp-18h]
  IRawElementProviderSimple *pProvider; // [rsp+80h] [rbp+20h] BYREF

  v3 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3));
  if ( v3 )
  {
    memset_0(&v5, 0, 0x38uLL);
    v5 = 30138;
    v6 = 11;
    v8 = 11;
    if ( a2 == 20026 )
    {
      v7 = 0;
      v9 = -1;
    }
    else
    {
      v7 = -1;
      v9 = 0;
    }
    RaiseUiaPropertyChangedEvents(v3, (const struct UiaChangedProperty *)&v5, 1uLL);
    pProvider = 0LL;
    if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)v3, (__int64)&pProvider) >= 0 )
      UiaRaiseAutomationEvent(pProvider, a2);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v4);
  }
}
