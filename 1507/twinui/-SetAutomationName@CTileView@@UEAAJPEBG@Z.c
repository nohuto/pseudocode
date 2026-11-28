/*
 * XREFs of ?SetAutomationName@CTileView@@UEAAJPEBG@Z @ 0x18011AAC0
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_UpdateAccName@CTileView@@AEAAXXZ @ 0x18011C110 (-_UpdateAccName@CTileView@@AEAAXXZ.c)
 */

__int64 __fastcall CTileView::SetAutomationName(CTileView *this, const unsigned __int16 *a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 904,
    (__int64)a2,
    0xFFFFFFFFFFFFFFFFuLL);
  CTileView::_UpdateAccName((CTileView *)((char *)this - 8));
  return 0LL;
}
