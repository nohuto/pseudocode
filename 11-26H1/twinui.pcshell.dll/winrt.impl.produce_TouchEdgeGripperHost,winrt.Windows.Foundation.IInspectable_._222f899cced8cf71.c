/*
 * XREFs of ??0?$produce@VTouchEdgeGripperHost@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producer@VListenerWindow@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$produce_base@VListenerWindow@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::produce<TouchEdgeGripperHost,winrt::Windows::Foundation::IInspectable>::produce<TouchEdgeGripperHost,winrt::Windows::Foundation::IInspectable>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  winrt::impl::produce_base<ListenerWindow,winrt::Windows::Foundation::IInspectable,void>::produce_base<ListenerWindow,winrt::Windows::Foundation::IInspectable,void>(a1);
  result = v1;
  *v1 = &winrt::impl::produce<ListenerWindow,winrt::Windows::Foundation::IInspectable>::`vftable';
  return result;
}
