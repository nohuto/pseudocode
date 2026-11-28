/*
 * XREFs of ?OnHostDestroying@CTileHost@@UEAAXXZ @ 0x1802A2D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CleanupMvcComponents@CTileHost@@AEAAXXZ @ 0x1802A4024 (-_CleanupMvcComponents@CTileHost@@AEAAXXZ.c)
 */

void __fastcall CTileHost::OnHostDestroying(CTileHost *this)
{
  CTileHost::_CleanupMvcComponents(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  CTileExecuteHostBase::_RemoveTasks((CTileHost *)((char *)this + 112), 1u);
}
