/*
 * XREFs of ??$as@UVisual@Composition@UI@Windows@winrt@@@?$com_ptr@UIDCompositionVisual2@@@winrt@@QEBA?A_PXZ
 * Callers:
 *     ?CreateAppThumbnail@CAppThumbnailWindow@@IEAAJXZ
 * Callees:
 *     ??$as@UVisual@Composition@UI@Windows@winrt@@UIDCompositionVisual2@@$0A@@impl@winrt@@YA?AUVisual@Composition@UI@Windows@1@PEAUIDCompositionVisual2@@@Z
 */

_QWORD *__fastcall winrt::com_ptr<IDCompositionVisual2>::as<winrt::Windows::UI::Composition::Visual>(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  winrt::impl::as<winrt::Windows::UI::Composition::Visual,IDCompositionVisual2,0>(a2, *a1);
  return a2;
}
