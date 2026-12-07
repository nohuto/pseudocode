/*
 * XREFs of ??$query_to@UICompositionColorBrush@Composition@UI@Windows@@@?$com_ptr_t@UICompositionBrush@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 * Callers:
 *     ??$GetInnerBrush@UICompositionColorBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<Windows::UI::Composition::ICompositionBrush,wil::err_returncode_policy>::query_to<Windows::UI::Composition::ICompositionColorBrush>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64); // r9

  v3 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
         a2,
         a2,
         a3,
         *a1);
  return (**v4)(v4, &GUID_2b264c5e_bf35_4831_8642_cf70c20fff2f, v3);
}
