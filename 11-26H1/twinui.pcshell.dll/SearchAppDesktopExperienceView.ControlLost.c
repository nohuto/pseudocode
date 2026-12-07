/*
 * XREFs of ?ControlLost@SearchAppDesktopExperienceView@@UEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@W4ShellExperiencePositionerType@3456@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DismissCortanaApp@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResetCortanaWindowRegion@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?UnregisterGlobalBackButton@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?UpdateSuggestionsShowing@SearchAppDesktopExperienceView@@AEAAXE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SearchAppDesktopExperienceView::ControlLost(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8

  *a4 = 0LL;
  SearchAppDesktopExperienceView::DismissCortanaApp((SearchAppDesktopExperienceView *)a1);
  *(_BYTE *)(a1 + 197) = 0;
  if ( *(_DWORD *)(a1 + 220) )
  {
    v5 = *(_QWORD *)(a1 + 104);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
      *(_DWORD *)(a1 + 220) = 0;
    }
  }
  SearchAppDesktopExperienceView::UnregisterGlobalBackButton((SearchAppDesktopExperienceView *)a1);
  SearchAppDesktopExperienceView::UpdateSuggestionsShowing((SearchAppDesktopExperienceView *)a1, 0);
  SearchAppDesktopExperienceView::ResetCortanaWindowRegion((SearchAppDesktopExperienceView *)a1, v6, v7);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 160LL))(
    *(_QWORD *)(a1 + 144),
    *(_QWORD *)(a1 + 152));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 176LL))(
    *(_QWORD *)(a1 + 144),
    *(_QWORD *)(a1 + 160));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 144));
  return 0LL;
}
