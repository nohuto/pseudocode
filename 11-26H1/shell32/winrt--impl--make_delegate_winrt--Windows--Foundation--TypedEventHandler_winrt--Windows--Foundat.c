/*
 * XREFs of winrt::impl::make_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_808368040b0a38c5324cc6b8b7c5b108___ @ 0x180505188
 * Callers:
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_808368040b0a38c5324cc6b8b7c5b108___ @ 0x1802040E4 (winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--Foundation--IInspectable_winrt--Wi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall winrt::impl::make_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_808368040b0a38c5324cc6b8b7c5b108___(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  v4 = operator new(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 2) = 1;
    v6 = *a2;
    *a2 = 0LL;
    v5[2] = v6;
    v7 = a2[1];
    a2[1] = 0LL;
    v5[3] = v7;
    v8 = a2[2];
    a2[2] = 0LL;
    v5[4] = v8;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *v5 = off_180617960;
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  return a1;
}
