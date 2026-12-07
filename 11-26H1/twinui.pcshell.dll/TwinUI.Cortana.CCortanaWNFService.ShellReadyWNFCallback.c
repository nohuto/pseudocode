/*
 * XREFs of ?ShellReadyWNFCallback@CCortanaWNFService@Cortana@TwinUI@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNotification@CCortanaWNFService@Cortana@TwinUI@@AEAAJPEAPEAVICortanaWNFNotification@23@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TwinUI::Cortana::CCortanaWNFService::ShellReadyWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        TwinUI::Cortana::CCortanaWNFService *CallbackContext)
{
  WNF_USER_SUBSCRIPTION *v5; // rcx
  struct TwinUI::Cortana::ICortanaWNFNotification *v7; // [rsp+48h] [rbp+20h] BYREF

  if ( CallbackContext )
  {
    v5 = (WNF_USER_SUBSCRIPTION *)*((_QWORD *)CallbackContext + 2);
    if ( v5 )
    {
      *((_QWORD *)CallbackContext + 2) = 0LL;
      RtlUnsubscribeWnfStateChangeNotification(v5);
    }
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    if ( (int)TwinUI::Cortana::CCortanaWNFService::GetNotification(CallbackContext, (struct IInspectable **)&v7) >= 0 )
    {
      (*(void (__fastcall **)(struct TwinUI::Cortana::ICortanaWNFNotification *))(*(_QWORD *)v7 + 56LL))(v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return 0LL;
}
