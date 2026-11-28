/*
 * XREFs of ?GetAppId@CTileRenderingData@@UEAAJPEAPEAG@Z @ 0x180335DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRenderingData::GetAppId(CTileRenderingData *this, unsigned __int16 **a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 3,
           a2);
}
