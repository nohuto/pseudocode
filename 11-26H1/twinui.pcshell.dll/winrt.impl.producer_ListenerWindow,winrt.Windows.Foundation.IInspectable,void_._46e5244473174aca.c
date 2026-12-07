/*
 * XREFs of ??0?$producer@VListenerWindow@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producer_convert@VTouchEdgeGripperHost@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$produce@VTouchEdgeGripperHost@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::producer<ListenerWindow,winrt::Windows::Foundation::IInspectable,void>::producer<ListenerWindow,winrt::Windows::Foundation::IInspectable,void>(
        _QWORD *a1)
{
  __int64 v1; // rcx

  winrt::impl::produce<TouchEdgeGripperHost,winrt::Windows::Foundation::IInspectable>::produce<TouchEdgeGripperHost,winrt::Windows::Foundation::IInspectable>(a1);
  return v1;
}
