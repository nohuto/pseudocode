/*
 * XREFs of ??_G?$AsyncOperationStub@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAAPEAXI@Z @ 0x1803BB4B0
 * Callers:
 *     ??_E?$AsyncOperationStub@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@@?$AsyncOperation@U?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@23@V?$CSelectedContactsResult@UIContactInformation@Contacts@ApplicationModel@Windows@@@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@GBA@EAAPEAXI@Z @ 0x1801575B0 (--_E-$AsyncOperationStub@U-$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1800069D4 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18012D568 (--1-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperation@PEAU-$IVectorView@PEAVContactInformation@C.c)
 *     ?Close@?$CSelectedContactsResult@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@@QEAAXXZ @ 0x1803BD690 (-Close@-$CSelectedContactsResult@U-$IVectorView@PEAVContactInformation@Contacts@ApplicationModel.c)
 */

// Hidden C++ exception states: #wind=3
CThreadRefTaker *__fastcall Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>>::`scalar deleting destructor'(
        CThreadRefTaker *this,
        volatile int *a2)
{
  char v2; // si
  __int64 v4; // rcx
  volatile int *v5; // rdx

  v2 = (char)a2;
  *(_QWORD *)this = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>>::`vftable';
  *((_QWORD *)this + 2) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>>::`vftable'{for `Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>'};
  *((_QWORD *)this + 3) = &Windows::Internal::AsyncOperation<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>,Windows::Internal::ComTaskPoolHandler,Windows::Internal::INilDelegate,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::AsyncOperationStub<Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>,CSelectedContactsResult<Windows::ApplicationModel::Contacts::IContactInformation>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = *((_QWORD *)this + 7);
  if ( v4 )
    CSelectedContactsResult<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>::Close(v4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 6, a2);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64)this + 16,
    v5);
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
