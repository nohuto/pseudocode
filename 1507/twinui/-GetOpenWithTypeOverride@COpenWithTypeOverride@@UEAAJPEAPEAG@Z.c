/*
 * XREFs of ?GetOpenWithTypeOverride@COpenWithTypeOverride@@UEAAJPEAPEAG@Z @ 0x1801E4D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenWithTypeOverride::GetOpenWithTypeOverride(COpenWithTypeOverride *this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 2,
           a2);
}
