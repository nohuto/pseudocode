/*
 * XREFs of ??0?$pair@V?$shared_ptr@VPinOperationContext@@@std@@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@std@@QEAA@AEBU01@@Z
 * Callers:
 *     _anonymous_namespace_::PinConsentPromptManager::_PinConsentPromptManager
 *     _anonymous_namespace_::PinConsentPromptManager::IsPromptOutstandingForPinOperation
 * Callees:
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall std::pair<std::shared_ptr<PinOperationContext>,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>>::pair<std::shared_ptr<PinOperationContext>,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 *v4; // rcx

  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(a1, a2);
  v4 += 2;
  *v4 = *(_QWORD *)(v3 + 16);
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(v4);
  return a1;
}
