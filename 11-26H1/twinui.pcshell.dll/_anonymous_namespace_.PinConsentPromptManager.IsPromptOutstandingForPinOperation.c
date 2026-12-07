/*
 * XREFs of _anonymous_namespace_::PinConsentPromptManager::IsPromptOutstandingForPinOperation
 * Callers:
 *     _anonymous_namespace_::PinConsentPromptManager::RequestPinConsent$_ResumeCoro$1
 * Callees:
 *     ??0?$pair@V?$shared_ptr@VPinOperationContext@@@std@@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@std@@QEAA@AEBU01@@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$pair@V?$shared_ptr@VPinOperationContext@@@std@@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AreEquivalentPinOperations@@YA_NV?$shared_ptr@VPinOperationContext@@@std@@0@Z
 */

bool __fastcall anonymous_namespace_::PinConsentPromptManager::IsPromptOutstandingForPinOperation(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // rsi
  _QWORD *v5; // r14
  _QWORD *v7; // rdi
  _QWORD *v8; // rax
  _QWORD **v9; // r8
  bool v10; // bl
  std::_Ref_count_base *v11; // rcx
  bool v12; // bl
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v16[4]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(_QWORD **)(a1 + 24);
  v5 = *(_QWORD **)(a1 + 32);
  while ( v3 != v5 )
  {
    v7 = std::pair<std::shared_ptr<PinOperationContext>,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>>::pair<std::shared_ptr<PinOperationContext>,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>>(
           v16,
           v3);
    std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(&v14, v7);
    v8 = std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(&v15, a3);
    v10 = AreEquivalentPinOperations((_QWORD **)v8, v9);
    std::pair<std::shared_ptr<PinOperationContext>,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>>::~pair<std::shared_ptr<PinOperationContext>,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>>((__int64)v7);
    if ( v10 )
    {
      break;
    }
    v3 += 3;
  }
  v11 = (std::_Ref_count_base *)a3[1];
  v12 = v3 != *(_QWORD **)(a1 + 32);
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
  return v12;
}
