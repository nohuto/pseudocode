/*
 * XREFs of ?SetDefaultAppSpaceCachedFlag@CTileItem@@UEAAXXZ @ 0x1803326D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTileItem::SetDefaultAppSpaceCachedFlag(CTileItem *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  *((_DWORD *)this + 28) &= 0xFFFFFF87;
  *((_DWORD *)this + 28) |= 0x20u;
}
