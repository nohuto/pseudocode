/*
 * XREFs of ?GetIids@CFileOpenPickerUI@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18028F0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUI::GetIids(__int64 a1, _DWORD *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUI,CFileOpenPickerUIBase,1>>::GetIids(
           a1 - 32,
           a2,
           a3);
}
