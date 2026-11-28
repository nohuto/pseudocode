/*
 * XREFs of ?SetDisplayName@CCommandButtonPlaceholder@@UEAAJPEBG@Z @ 0x1802EF590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandButtonPlaceholder::SetDisplayName(unsigned __int16 **this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           this + 4,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
