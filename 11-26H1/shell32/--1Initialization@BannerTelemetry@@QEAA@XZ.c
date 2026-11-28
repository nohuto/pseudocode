/*
 * XREFs of ??1Initialization@BannerTelemetry@@QEAA@XZ @ 0x18022503C
 * Callers:
 *     _lambda_58834476d04d1fdc47c40d5929248729_::operator() @ 0x18059499C (_lambda_58834476d04d1fdc47c40d5929248729_--operator().c)
 *     __lambda_58834476d04d1fdc47c40d5929248729_::operator()_::_1_::dtor$0 @ 0x1805D9B09 (__lambda_58834476d04d1fdc47c40d5929248729_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180225094 (-Destroy@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall BannerTelemetry::Initialization::~Initialization(BannerTelemetry::Initialization *this)
{
  *(_QWORD *)this = &BannerTelemetry::Initialization::`vftable';
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
