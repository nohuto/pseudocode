/*
 * XREFs of ??1SetDefaultProgramLogOn@OpenWithTelemetry@@QEAA@XZ @ 0x1805BE4D4
 * Callers:
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x180203C9C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z @ 0x1802041F4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z.c)
 *     __ReapplyUserAssociationsXml_::_1_::dtor$1 @ 0x1805D0601 (__ReapplyUserAssociationsXml_--_1_--dtor$1.c)
 *     _ApplyDefaultAssociationsXml_::_1_::dtor$1 @ 0x1805D0637 (_ApplyDefaultAssociationsXml_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1805BF178 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramLogOn::~SetDefaultProgramLogOn(
        OpenWithTelemetry::SetDefaultProgramLogOn *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::SetDefaultProgramLogOn::`vftable';
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
