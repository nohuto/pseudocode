/*
 * XREFs of ??0?$producers_base@VTouchEdgeGripperHost@@V?$tuple@UIInspectable@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??$make_self@VListenerWindow@@$$V@winrt@@YA?AU?$com_ptr@VListenerWindow@@@0@XZ
 *     ??0TouchEdgeGripperHost@@QEAA@AEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@AEBV?$function@$$A6AXXZ@2@@Z
 * Callees:
 *     ??0?$producer_convert@VTouchEdgeGripperHost@@UIInspectable@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall winrt::impl::producers_base<TouchEdgeGripperHost,std::tuple<winrt::Windows::Foundation::IInspectable>>::producers_base<TouchEdgeGripperHost,std::tuple<winrt::Windows::Foundation::IInspectable>>(
        _QWORD *a1)
{
  __int64 v1; // rcx

  winrt::impl::producer_convert<TouchEdgeGripperHost,winrt::Windows::Foundation::IInspectable,void>::producer_convert<TouchEdgeGripperHost,winrt::Windows::Foundation::IInspectable,void>(a1);
  return v1;
}
