/*
 * XREFs of ?InternalRelease@?$ComPtr@VCAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800598A8
 * Callers:
 *     ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x18005973C (-CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCAppLayout@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayout@@@Z @ 0x18005981C (--$MakeAndInitialize@VCAppLayout@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayout@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayout@@U?$InterfaceList@UIAppLayoutBuilder@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D1190 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayout@@U-$InterfaceList@UIAppLayoutBuilder@@VNil@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAppLayout>::InternalRelease(CAppLayout **a1)
{
  CAppLayout *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayout,Microsoft::WRL::Details::InterfaceList<IAppLayoutBuilder,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  }
  return result;
}
