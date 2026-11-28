/*
 * XREFs of ??1CMotionBackground@@UEAA@XZ @ 0x18055E74C
 * Callers:
 *     ??_ECMotionBackground@@UEAAPEAXI@Z @ 0x18055E9C0 (--_ECMotionBackground@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CSimpleArray@MV?$CSimpleArrayEqualHelper@M@ATL@@@ATL@@QEAAXXZ @ 0x18055F678 (-RemoveAll@-$CSimpleArray@MV-$CSimpleArrayEqualHelper@M@ATL@@@ATL@@QEAAXXZ.c)
 */

void __fastcall CMotionBackground::~CMotionBackground(CMotionBackground *this)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rcx
  int i; // edi
  void *v5; // rcx
  int j; // edi
  int k; // edi
  volatile int *v8; // rdx

  *(_QWORD *)this = &CMotionBackground::`vftable';
  *((_QWORD *)this + 1) = &CMotionBackground::`vftable'{for `IMotionBackground'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IMotionBackground,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  LocalFree(*((HLOCAL *)this + 5));
  v2 = *((_QWORD *)this + 7);
  if ( (v2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    LocalFree((HLOCAL)v2);
  v3 = *((_QWORD *)this + 8);
  if ( (v3 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    LocalFree((HLOCAL)v3);
  if ( *((_QWORD *)this + 29) )
  {
    for ( i = 0; i < *((_DWORD *)this + 60); ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 29) + 16LL * i + 8));
    free(*((void **)this + 29));
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  v5 = (void *)*((_QWORD *)this + 27);
  if ( v5 )
  {
    free(v5);
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_QWORD *)this + 28) = 0LL;
  `vector destructor iterator'(
    (char *)this + 176,
    8LL,
    5,
    (void (__fastcall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  if ( *((_QWORD *)this + 20) )
  {
    for ( j = 0; j < *((_DWORD *)this + 42); ++j )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 20) + 8LL * j));
    free(*((void **)this + 20));
    *((_QWORD *)this + 20) = 0LL;
  }
  *((_QWORD *)this + 21) = 0LL;
  if ( *((_QWORD *)this + 18) )
  {
    for ( k = 0; k < *((_DWORD *)this + 38); ++k )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 18) + 8LL * k));
    free(*((void **)this + 18));
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  ATL::CSimpleArray<float,ATL::CSimpleArrayEqualHelper<float>>::RemoveAll((char *)this + 104);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64)this,
    v8);
}
