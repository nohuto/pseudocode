/*
 * XREFs of ??0CExtrinsicPropertyStore@@QEAA@XZ @ 0x1800D9A70
 * Callers:
 *     SHELL32_CreateExtrinsicPropertyStore @ 0x1800D9D40 (SHELL32_CreateExtrinsicPropertyStore.c)
 *     ??$MakeAndInitialize@VCExtrinsicPropertyStore@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BE2D4 (--$MakeAndInitialize@VCExtrinsicPropertyStore@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 *     ?CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BE5FC (-CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18026A9D8 (--0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

CExtrinsicPropertyStore *__fastcall CExtrinsicPropertyStore::CExtrinsicPropertyStore(CExtrinsicPropertyStore *this)
{
  __int64 v2; // rsi
  LPUNKNOWN v3; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v4; // rbx
  __int64 (*v5)(); // rsi
  CExtrinsicPropertyStore *result; // rax
  LPUNKNOWN ppunkMarshal; // [rsp+20h] [rbp-28h] BYREF

  *((_QWORD *)this + 2) = &IConfigureExtrinsicPropertyStore::`vftable';
  ppunkMarshal = 0LL;
  *((_QWORD *)this + 3) = &CByValueOperationInterrupt::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IPersistStream,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 6) = &CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 8) = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v2 = *((_QWORD *)this + 8);
    if ( v2 )
    {
      *((_QWORD *)this + 8) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
    ((void (__fastcall *)(LPUNKNOWN, GUID *, char *))ppunkMarshal->lpVtbl->QueryInterface)(
      ppunkMarshal,
      &GUID_00000003_0000_0000_c000_000000000046,
      (char *)this + 64);
  }
  v3 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v3->lpVtbl->Release)(v3);
  }
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,INamedPropertyStore,IConfigureExtrinsicPropertyStore,IInitializeWithFileAndFindData,ISetFileChangeSourceInfo,IObjectProvider,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,INamedPropertyStore,IConfigureExtrinsicPropertyStore,IInitializeWithFileAndFindData,ISetFileChangeSourceInfo,IObjectProvider,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `INamedPropertyStore'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,INamedPropertyStore,IConfigureExtrinsicPropertyStore,IInitializeWithFileAndFindData,ISetFileChangeSourceInfo,IObjectProvider,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,INamedPropertyStore,IConfigureExtrinsicPropertyStore,IInitializeWithFileAndFindData,ISetFileChangeSourceInfo,IObjectProvider,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IInitializeWithFileAndFindData'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,INamedPropertyStore,IConfigureExtrinsicPropertyStore,IInitializeWithFileAndFindData,ISetFileChangeSourceInfo,IObjectProvider,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,INamedPropertyStore,IConfigureExtrinsicPropertyStore,IInitializeWithFileAndFindData,ISetFileChangeSourceInfo,IObjectProvider,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,INamedPropertyStore,IConfigureExtrinsicPropertyStore,IInitializeWithFileAndFindData,ISetFileChangeSourceInfo,IObjectProvider,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 19) = 1;
  if ( v4 )
  {
    v5 = *(__int64 (**)())(*(_QWORD *)v4 + 8LL);
    if ( v5 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
    else
      ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v5)(v4);
  }
  *(_QWORD *)this = &CExtrinsicPropertyStore::`vftable';
  *((_QWORD *)this + 1) = &CExtrinsicPropertyStore::`vftable'{for `INamedPropertyStore'};
  *((_QWORD *)this + 2) = &CExtrinsicPropertyStore::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IConfigureExtrinsicPropertyStore,Microsoft::WRL::Details::InterfaceList<IInitializeWithFileAndFindData,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 3) = &CExtrinsicPropertyStore::`vftable'{for `IInitializeWithFileAndFindData'};
  *((_QWORD *)this + 4) = &CExtrinsicPropertyStore::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISetFileChangeSourceInfo,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 5) = &CExtrinsicPropertyStore::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStore,INamedPropertyStore,IConfigureExtrinsicPropertyStore,IInitializeWithFileAndFindData,ISetFileChangeSourceInfo,IObjectProvider,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  Microsoft::WRL::Wrappers::SRWLock::SRWLock((CExtrinsicPropertyStore *)((char *)this + 80));
  *((_QWORD *)this + 11) = 0LL;
  result = this;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 92) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_DWORD *)this + 48) = -1;
  *((_DWORD *)this + 49) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = -1LL;
  *((_DWORD *)this + 44) = 0;
  return result;
}
