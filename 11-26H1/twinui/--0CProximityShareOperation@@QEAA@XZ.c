/*
 * XREFs of ??0CProximityShareOperation@@QEAA@XZ @ 0x1803B8ECC
 * Callers:
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803B8DF4 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800F7DEC (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescript.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CProximityShareOperation *__fastcall CProximityShareOperation::CProximityShareOperation(CProximityShareOperation *this)
{
  IUnknown **v2; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx
  CProximityShareOperation *result; // rax

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = (IUnknown **)((char *)this + 8);
  *v2 = 0LL;
  SHGetThreadRef(v2);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>((__int64)this + 16);
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::`vftable'{for `Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation'};
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CProximityShareOperation::`vftable';
  *((_QWORD *)this + 2) = &CProximityShareOperation::`vftable'{for `Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation'};
  *((_QWORD *)this + 3) = &CProximityShareOperation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((GUID *)this + 4) = GUID_NULL;
  return result;
}
