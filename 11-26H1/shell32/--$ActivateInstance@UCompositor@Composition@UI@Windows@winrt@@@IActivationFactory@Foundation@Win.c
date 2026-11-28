/*
 * XREFs of ??$ActivateInstance@UCompositor@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCompositor@Composition@UI@23@XZ @ 0x18015C238
 * Callers:
 *     ??0Composition@@QEAA@AEBUmake_private@0@$$QEAV?$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18015C0D8 (--0Composition@@QEAA@AEBUmake_private@0@$$QEAV-$com_ptr_t@UID2D1Factory1@@Uerr_returncode_policy.c)
 *     ?_lambda_invoker_cdecl_@_lambda_93de59c7ba7574afa65973f54421ad03_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x180512120 (-_lambda_invoker_cdecl_@_lambda_93de59c7ba7574afa65973f54421ad03_@@CA@AEBUIActivationFactory@Fou.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802F9E30 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Compositor>(
        _QWORD *a1,
        _QWORD *a2)
{
  int v3; // eax
  void (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rcx
  int v6; // [rsp+28h] [rbp-40h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]
  _QWORD *v8; // [rsp+40h] [rbp-28h] BYREF
  void (__fastcall ***v9)(_QWORD, void *, _QWORD **); // [rsp+48h] [rbp-20h] BYREF

  v8 = a2;
  v9 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, void *, _QWORD **)))(*(_QWORD *)*a1 + 48LL))(
         *a1,
         &v9);
  if ( v3 < 0 )
    winrt::throw_hresult((unsigned int)v3, &v6);
  v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  if ( v9 )
  {
    v8 = 0LL;
    (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositor>, &v8);
    *a2 = v8;
    v4 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  }
  else
  {
    *a2 = 0LL;
  }
  if ( v4 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v9);
  return a2;
}
