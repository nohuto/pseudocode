/*
 * XREFs of ??0CContactCardDelayedDataLoader@@QEAA@XZ @ 0x18022AD60
 * Callers:
 *     ??$MakeAndInitialize@VCContactCardDelayedDataLoader@@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x18022ACC8 (--$MakeAndInitialize@VCContactCardDelayedDataLoader@@UIContactCardDelayedDataLoader@Contacts@App.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CContactCardDelayedDataLoader *__fastcall CContactCardDelayedDataLoader::CContactCardDelayedDataLoader(
        CContactCardDelayedDataLoader *this)
{
  _QWORD *v1; // r14
  struct Microsoft::WRL::Details::ModuleBase *v3; // rsi
  CContactCardDelayedDataLoader *result; // rax

  v1 = (_QWORD *)((char *)this + 24);
  Microsoft::WRL::FtmBase::FtmBase((CContactCardDelayedDataLoader *)((char *)this + 24));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Foundation::IClosable'};
  *v1 = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 7) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CContactCardDelayedDataLoader::`vftable'{for `Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader'};
  *((_QWORD *)this + 1) = &CContactCardDelayedDataLoader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CContactCardDelayedDataLoader::`vftable'{for `Windows::Foundation::IClosable'};
  *v1 = &CContactCardDelayedDataLoader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((GUID *)this + 4) = GUID_NULL;
  return result;
}
