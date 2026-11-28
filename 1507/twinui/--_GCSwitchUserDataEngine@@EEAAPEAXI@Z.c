/*
 * XREFs of ??_GCSwitchUserDataEngine@@EEAAPEAXI@Z @ 0x18012E320
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ??_ECSwitchUserDataEngine@@GBA@EAAPEAXI@Z @ 0x180154440 (--_ECSwitchUserDataEngine@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?_Cleanup@CSwitchUserDataEngine@@AEAAXXZ @ 0x18012E1FC (-_Cleanup@CSwitchUserDataEngine@@AEAAXXZ.c)
 */

CSwitchUserDataEngine *__fastcall CSwitchUserDataEngine::`scalar deleting destructor'(
        CSwitchUserDataEngine *this,
        char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &CSwitchUserDataEngine::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 2) = &CSwitchUserDataEngine::`vftable'{for `DirectUI::IDataEngine'};
  CSwitchUserDataEngine::_Cleanup(this);
  v4 = (void *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 5) = 0LL;
  }
  DirectUI::IDataEngine::~IDataEngine((CSwitchUserDataEngine *)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
