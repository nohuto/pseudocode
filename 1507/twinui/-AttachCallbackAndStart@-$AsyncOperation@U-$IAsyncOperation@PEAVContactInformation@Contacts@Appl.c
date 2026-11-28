/*
 * XREFs of ?AttachCallbackAndStart@?$AsyncOperation@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAV?$AsyncCallbackBase@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@@23@@Z @ 0x1803BC4F0
 * Callers:
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@23@UINilDelegate@Internal@3@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@@01@@Z @ 0x1803B3258 (--$MakeAsyncHelper@U-$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@V?$AsyncOperationStub@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@4@PEAV?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@$$QEAPEAV?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@$$QEAPEAUIUnknown@@@Z @ 0x1803B289C (--$MakeAndInitialize@V-$AsyncOperationStub@U-$IAsyncOperation@PEAVContactInformation@Contacts@Ap.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AttachCallbackAndStart(
        IAgileReference *a1,
        IAgileReference_vtbl *a2)
{
  IAgileReference *v3; // r15
  int AgileReference; // edi
  IUnknown *v5; // r14
  IAgileReference_vtbl *v6; // rdi
  IAgileReference *v7; // r14
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+38h] BYREF
  IAgileReference *v11; // [rsp+70h] [rbp+40h] BYREF

  a1[28].__vftable = a2;
  pUnk = 0LL;
  v3 = a1 + 1;
  ppAgileReference = a1 + 1;
  v11 = a1 + 31;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  AgileReference = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>>,Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation> *,IUnknown *>(
                     &pUnk,
                     (__int64 *)&v11,
                     (CHostExperienceManager **)&ppAgileReference);
  if ( AgileReference >= 0 )
  {
    v5 = pUnk;
    v6 = a1[36].__vftable;
    if ( v6 )
    {
      a1[36].__vftable = 0LL;
      (*((void (__fastcall **)(IAgileReference_vtbl *))v6->QueryInterface + 2))(v6);
    }
    AgileReference = 0;
    if ( v5 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_0e51c030_27aa_561f_bbd8_2f57c08fef83,
                         v5,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v7 = ppAgileReference;
      }
      else
      {
        v7 = (IAgileReference *)a1[36].__vftable;
        a1[36].__vftable = (IAgileReference_vtbl *)ppAgileReference;
      }
      if ( v7 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  if ( AgileReference >= 0 )
    return ((unsigned int (__fastcall *)(IAgileReference *))v3->__vftable[3].AddRef)(v3);
  return (unsigned int)AgileReference;
}
