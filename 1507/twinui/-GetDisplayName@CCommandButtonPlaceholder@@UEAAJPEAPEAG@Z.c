/*
 * XREFs of ?GetDisplayName@CCommandButtonPlaceholder@@UEAAJPEAPEAG@Z @ 0x1802EF4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandButtonPlaceholder::GetDisplayName(CCommandButtonPlaceholder *this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CopyTo(
           (__int64)this + 32,
           a2);
}
