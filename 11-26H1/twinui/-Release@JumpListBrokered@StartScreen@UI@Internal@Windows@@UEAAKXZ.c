/*
 * XREFs of ?Release@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAKXZ @ 0x1801044F0
 * Callers:
 *     ?Release@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7EAAKXZ @ 0x18024C3E0 (-Release@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@JumpListBrokered@StartScreen@UI@Internal@Windows@@WBA@EAAKXZ @ 0x18024C3F0 (-Release@JumpListBrokered@StartScreen@UI@Internal@Windows@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>::Release(this);
}
