/*
 * XREFs of ??0RealTileDataLayerFactory@SharedStartModel@@QEAA@XZ @ 0x1805C0950
 * Callers:
 *     ??$MakeAndInitialize@VRealTileDataLayerFactory@SharedStartModel@@UITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerFactory@@@Z @ 0x1805C08C4 (--$MakeAndInitialize@VRealTileDataLayerFactory@SharedStartModel@@UITileDataLayerFactory@@@Detail.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800C59B8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18026A9D8 (--0SRWLock@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SharedStartModel::RealTileDataLayerFactory::RealTileDataLayerFactory(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v3; // r14

  v1 = this + 1;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)&this[1]);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Ptr = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAgileObject,Microsoft::WRL::FtmBase,ITileDataLayerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  v1->Ptr = &SharedStartModel::RealTileDataLayerFactory::`vftable'{for `Microsoft::WRL::FtmBase'};
  this[4].Ptr = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAgileObject,Microsoft::WRL::FtmBase,ITileDataLayerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerFactory,Microsoft::WRL::Details::Nil>,1,0>'};
  HIDWORD(this[5].Ptr) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  this->Ptr = &SharedStartModel::RealTileDataLayerFactory::`vftable';
  v1->Ptr = &SharedStartModel::RealTileDataLayerFactory::`vftable'{for `Microsoft::WRL::FtmBase'};
  this[4].Ptr = &SharedStartModel::RealTileDataLayerFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileDataLayerFactory,Microsoft::WRL::Details::Nil>,1,0>'};
  this[6].Ptr = 0LL;
  this[7].Ptr = 0LL;
  this[8].Ptr = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::SRWLock(this + 9);
  return this;
}
