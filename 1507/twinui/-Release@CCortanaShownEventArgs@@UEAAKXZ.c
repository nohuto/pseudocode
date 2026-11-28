/*
 * XREFs of ?Release@CCortanaShownEventArgs@@UEAAKXZ @ 0x18001AD20
 * Callers:
 *     ?Release@CCortanaShownEventArgs@@W7EAAKXZ @ 0x180150AE0 (-Release@CCortanaShownEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCortanaShownEventArgs::Release(CCortanaShownEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ICortanaShownEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
