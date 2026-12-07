/*
 * XREFs of ?CameraStreamStateChangeCallback@PrivacyFlyoutHelper@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     memcpy_0
 *     memset_0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::CameraStreamStateChangeCallback(
        WNF_STATE_NAME StateName,
        volatile int *ChangeStamp,
        PWNF_TYPE_ID TypeId,
        volatile signed __int32 *CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  void *v7; // rax
  void *v8; // rsi
  size_t v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  int v14[2]; // [rsp+20h] [rbp-38h] BYREF
  void *v15; // [rsp+28h] [rbp-30h]
  ULONG v16; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( CallbackContext )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(
      (Microsoft::WRL::Details *)(CallbackContext + 15),
      ChangeStamp);
  }
  v7 = CoTaskMemAlloc(Length);
  v8 = v7;
  if ( v7 )
  {
    v9 = CTCoAllocPolicy::_CoTaskMemSize(v7);
    memset_0(v8, 0, v9);
    memcpy_0(v8, Buffer, Length);
    *(_QWORD *)v14 = CallbackContext;
    if ( CallbackContext )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(CallbackContext + 15), v10);
    }
    v15 = v8;
    v16 = Length;
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___(
            v11,
            (__int64)v10,
            *((_DWORD *)CallbackContext + 46),
            (__int64)v14);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((volatile signed __int32 **)v14);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        202LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v12);
      CoTaskMemFree(v8);
    }
  }
  if ( CallbackContext )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(CallbackContext);
  }
  return 0LL;
}
