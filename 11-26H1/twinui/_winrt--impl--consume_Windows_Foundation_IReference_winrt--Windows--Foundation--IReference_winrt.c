/*
 * XREFs of _winrt::impl::consume_Windows_Foundation_IReference_winrt::Windows::Foundation::IReference_winrt::hstring__winrt::hstring_::Value_::_1_::dtor$0 @ 0x1803C901C
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x1801FEFF8 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Foundation_IReference_winrt::Windows::Foundation::IReference_winrt::hstring__winrt::hstring_::Value_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::hstring::~hstring(*(winrt::hstring **)(a2 + 88));
  }
}
