/*
 * XREFs of ??0CFeedbackUIElement@@QEAA@XZ @ 0x18026B898
 * Callers:
 *     ??$MakeAndInitialize@VCFeedbackUIElement@@UIFeedbackUIElement@@AEAPEAUIFeedbackUIController@@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackUIElement@@AEAPEAUIFeedbackUIController@@@Z @ 0x18026B7B0 (--$MakeAndInitialize@VCFeedbackUIElement@@UIFeedbackUIElement@@AEAPEAUIFeedbackUIController@@@De.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 */

CFeedbackUIElement *__fastcall CFeedbackUIElement::CFeedbackUIElement(CFeedbackUIElement *this)
{
  char v2; // al
  struct Microsoft::WRL::Details::ModuleBase *v3; // rsi
  CFeedbackUIElement *result; // rax

  v2 = IsComCtl32Present();
  *((_DWORD *)this + 6) = -2147024875;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 6) = CDUIResourceManager::InitThread((__int64)&g_resmgrFeedbackUI, 0);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFeedbackUIElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CFeedbackUIElement::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFeedbackUIElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 2) = &CFeedbackUIElement::`vftable'{for `CSafeElementListenerCB'};
  result = this;
  *((_QWORD *)this + 5) = 0LL;
  return result;
}
