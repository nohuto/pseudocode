/*
 * XREFs of ?TryAddTag@?$consume_WindowsUdk_UI_Composition_ICompositionAnimationStatics@UICompositionAnimationStatics@Composition@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUICompositionAnimationBase@Composition@UI@Windows@3@AEBUguid@3@@Z
 * Callers:
 *     ??$call@AEAV_lambda_c893b0be85f95fa79319d83703904477_@@@?$factory_cache_entry@UCompositionAnimation@Composition@UI@WindowsUdk@winrt@@UICompositionAnimationStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c893b0be85f95fa79319d83703904477_@@@Z
 *     ?CreateAnimation@VirtualDesktopSwitcherHost@@AEAA?AV?$tuple@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@UCompositor@2345@@std@@AEBM0AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@3@AEBU_GUID@@AEBUfloat2@Numerics@Foundation@Windows@winrt@@3@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall winrt::impl::consume_WindowsUdk_UI_Composition_ICompositionAnimationStatics<winrt::WindowsUdk::UI::Composition::ICompositionAnimationStatics>::TryAddTag(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int128 v5; // xmm0
  signed int v6; // eax
  __int128 v8; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-28h] BYREF
  __int128 v10; // [rsp+48h] [rbp-20h]
  char v11; // [rsp+70h] [rbp+8h] BYREF
  signed int v12; // [rsp+78h] [rbp+10h] BYREF

  v3 = *a1;
  v4 = *a2;
  v10 = 0LL;
  v11 = 0;
  v5 = *a3;
  v9 = 0;
  v8 = v5;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, char *))(*(_QWORD *)v3 + 48LL))(v3, v4, &v8, &v11);
  winrt::check_hresult(&v12, v6, &v9);
  return v11;
}
