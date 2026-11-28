/*
 * XREFs of ??0CContactManagerBroker@@QEAA@XZ @ 0x18022AE2C
 * Callers:
 *     ??$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18022ABE0 (--$CreateActivationFactory@VCContactManagerBroker@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CContactManagerBroker *__fastcall CContactManagerBroker::CContactManagerBroker(CContactManagerBroker *this)
{
  _QWORD *v1; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v3; // r14

  v1 = (_QWORD *)((char *)this + 16);
  Microsoft::WRL::FtmBase::FtmBase((CContactManagerBroker *)((char *)this + 16));
  *((_QWORD *)this + 7) = 0LL;
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic'};
  *v1 = &Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 11) = 1;
  *((_DWORD *)this + 16) = 4;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CContactManagerBroker::`vftable';
  *((_QWORD *)this + 1) = &CContactManagerBroker::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic'};
  *v1 = &CContactManagerBroker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
