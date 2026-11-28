/*
 * XREFs of ?AttachCallbackAndStart@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAV?$AsyncCallbackBase@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@@23@@Z @ 0x1803BC280
 * Callers:
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@UINilDelegate@Internal@3@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@@01@@Z @ 0x1803B2F40 (--$MakeAsyncHelper@U-$IAsyncOperation@PEAU-$IVectorView@PEAVContactInformation@Contacts@Applicat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@V?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@23@V?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@4@PEAV?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@$$QEAPEAV?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@$$QEAPEAUIUnknown@@@Z @ 0x1803B2654 (--$MakeAndInitialize@V-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVContactInfor.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AttachCallbackAndStart(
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
  AgileReference = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>>,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>> *,IUnknown *>(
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
                         &GUID_eab8500a_6a6f_5b05_89c2_8dcd66023b3d,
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
