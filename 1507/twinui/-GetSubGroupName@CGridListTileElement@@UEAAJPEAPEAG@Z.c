/*
 * XREFs of ?GetSubGroupName@CGridListTileElement@@UEAAJPEAPEAG@Z @ 0x180358D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridListTileElement::GetSubGroupName(CGridListTileElement *this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 28,
           a2);
}
