/*
 * XREFs of ?SetAppSpaceCachedFlag@CTileItem@@UEAAXXZ @ 0x180332620
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTileItem::SetAppSpaceCachedFlag(CTileItem *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  *((_DWORD *)this + 28) &= 0xFFFFFF87;
  *((_DWORD *)this + 28) |= 0x10u;
}
