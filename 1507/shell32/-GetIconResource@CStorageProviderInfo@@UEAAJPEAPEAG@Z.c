/*
 * XREFs of ?GetIconResource@CStorageProviderInfo@@UEAAJPEAPEAG@Z @ 0x1803CD6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStorageProviderInfo::GetIconResource(CStorageProviderInfo *this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (_QWORD *)this + 8,
           a2);
}
