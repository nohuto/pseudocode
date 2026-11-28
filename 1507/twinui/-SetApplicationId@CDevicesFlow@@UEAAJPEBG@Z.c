/*
 * XREFs of ?SetApplicationId@CDevicesFlow@@UEAAJPEBG@Z @ 0x180473C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::SetApplicationId(CDevicesFlow *this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 256,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
