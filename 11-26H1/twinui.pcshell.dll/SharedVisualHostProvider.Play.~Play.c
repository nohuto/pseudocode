/*
 * XREFs of ??1Play@SharedVisualHostProvider@@QEAA@XZ
 * Callers:
 *     ?Play@SharedDesktopBackgroundVisualHost@@QEAAXXZ
 *     _SharedDesktopBackgroundVisualHost::Play_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall SharedVisualHostProvider::Play::~Play(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SharedVisualHostProvider::Play::`vftable';
  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
