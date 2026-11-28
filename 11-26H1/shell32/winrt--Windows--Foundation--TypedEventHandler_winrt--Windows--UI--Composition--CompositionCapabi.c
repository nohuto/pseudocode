/*
 * XREFs of winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable___lambda_248756534b1ffc3a16b9c4861f277ba9___ @ 0x180221DAC
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x1802218C8 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable___lambda_248756534b1ffc3a16b9c4861f277ba9___(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax

  v4 = operator new(0x18uLL);
  if ( v4 )
  {
    v4[2] = 1;
    *((_QWORD *)v4 + 2) = a2;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v4 = off_180617940;
  }
  *a1 = v4;
  return a1;
}
