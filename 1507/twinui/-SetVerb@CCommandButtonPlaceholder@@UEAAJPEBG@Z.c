/*
 * XREFs of ?SetVerb@CCommandButtonPlaceholder@@UEAAJPEBG@Z @ 0x1802EF600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandButtonPlaceholder::SetVerb(unsigned __int16 **this, const unsigned __int16 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           this + 1,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
}
