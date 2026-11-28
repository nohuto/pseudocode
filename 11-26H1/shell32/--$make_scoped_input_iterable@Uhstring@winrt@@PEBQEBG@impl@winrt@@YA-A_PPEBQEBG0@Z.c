/*
 * XREFs of ??$make_scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@YA?A_PPEBQEBG0@Z @ 0x1800F2710
 * Callers:
 *     ?_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA?AUCompositionEffectBrush@Composition@UI@Windows@winrt@@AEBU23456@0@Z @ 0x180203658 (-_CreateCrossFadeEffectBrush@CDesktopWallpaper@@AEAA-AUCompositionEffectBrush@Composition@UI@Win.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800F27CC (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ??0?$producers_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@V?$tuple@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ @ 0x1800F27F0 (--0-$producers_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@V-$tuple@U-$IIt.c)
 */

// Hidden C++ exception states: #wind=1
winrt *__fastcall winrt::impl::make_scoped_input_iterable<winrt::hstring,unsigned short const * const *>(
        winrt *this,
        __int64 a2,
        __int64 a3)
{
  _BYTE *v6; // rax
  struct IUnknown *v7; // rdx
  _BYTE *v8; // rbx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v6 = operator new(0x30uLL);
  v8 = v6;
  if ( v6 )
  {
    v6[24] = 0;
    winrt::impl::producers_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,std::tuple<winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>>::producers_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,std::tuple<winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>>(v6 + 16);
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>::`vftable';
    *((_QWORD *)v8 + 4) = a2;
    *((_QWORD *)v8 + 5) = a3;
  }
  *winrt::put_abi(this, v7) = (void *)((unsigned __int64)(v8 + 16) & -(__int64)(v8 != 0LL));
  *((_QWORD *)this + 1) = (unsigned __int64)(v8 + 24) & -(__int64)(v8 != 0LL);
  return this;
}
