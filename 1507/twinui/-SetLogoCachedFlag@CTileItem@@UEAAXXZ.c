/*
 * XREFs of ?SetLogoCachedFlag@CTileItem@@UEAAXXZ @ 0x180332760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::SetLogoCachedFlag(CTileItem *this)
{
  *((_DWORD *)this + 28) |= 4u;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
}
