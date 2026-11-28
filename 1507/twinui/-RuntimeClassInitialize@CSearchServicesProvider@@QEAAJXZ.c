/*
 * XREFs of ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x1800F3904
 * Callers:
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F37BC (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchServicesProvider::RuntimeClassInitialize(CSearchServicesProvider *this)
{
  if ( (`CSearchServicesProvider::RuntimeClassInitialize'::`2'::`local static guard' & 1) == 0 )
  {
    `CSearchServicesProvider::RuntimeClassInitialize'::`2'::`local static guard' |= 1u;
    `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices = GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd;
    qword_18072FF80 = 0LL;
    qword_18072FF88 = 0LL;
    qword_18072FFA0 = 0LL;
    xmmword_18072FF90 = *(_OWORD *)&SID_SearchServicesProvider.Revision;
    qword_18072FFA8 = 0LL;
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSearchServicesProvider *)((char *)this + 40),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&`CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices,
           2LL);
}
