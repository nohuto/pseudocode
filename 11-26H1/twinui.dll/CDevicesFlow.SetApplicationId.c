/*
 * XREFs of ?SetApplicationId@CDevicesFlow@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall CDevicesFlow::SetApplicationId(LPVOID *this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 33,
           (__int64)a2,
           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
}
