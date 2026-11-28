/*
 * XREFs of ?SetEmptyTextElementClass@CTileView@@UEAAJPEBG0@Z @ 0x18011A9C0
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_UpdateEmptyViewTextClass@CTileView@@AEAAXXZ @ 0x18011C174 (-_UpdateEmptyViewTextClass@CTileView@@AEAAXXZ.c)
 */

__int64 __fastcall CTileView::SetEmptyTextElementClass(
        CTileView *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v5; // ebx

  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 856,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 880,
           (__int64)a3,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
      CTileView::_UpdateEmptyViewTextClass((CTileView *)((char *)this - 8));
  }
  return (unsigned int)v5;
}
