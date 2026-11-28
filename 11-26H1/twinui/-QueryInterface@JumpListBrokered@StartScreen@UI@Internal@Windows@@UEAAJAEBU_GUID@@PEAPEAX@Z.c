/*
 * XREFs of ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F320
 * Callers:
 *     ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024C290 (-QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024C2A0 (-QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::QueryInterface(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        const struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>>(
           this,
           a2,
           a3);
}
