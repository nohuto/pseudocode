/*
 * XREFs of ?SetSubGroupName@CGridListTileElement@@UEAAJPEBG@Z @ 0x180359D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridListTileElement::SetSubGroupName(CGridListTileElement *this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 224,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
