/*
 * XREFs of ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18009D52C
 * Callers:
 *     _lambda_728fd27f1057c4a9223bc20c9be20198_::operator() @ 0x180210C58 (_lambda_728fd27f1057c4a9223bc20c9be20198_--operator().c)
 *     _lambda_b77313e954014d84b78f3886c1783ac6_::operator() @ 0x180210E04 (_lambda_b77313e954014d84b78f3886c1783ac6_--operator().c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_IInspectable___::_)(IInspectable___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____lambda_002744b130190c758d475e5fb366b105___1_IInspectable___IInspectable___::Invoke @ 0x180211600 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_180211600.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall ExperienceManagerUtils::AsStrong<IInspectable>(_QWORD *a1, _QWORD *a2)
{
  *a1 = 0LL;
  if ( *a2 )
    (*(void (__fastcall **)(_QWORD, GUID *, _QWORD *))(*(_QWORD *)*a2 + 24LL))(
      *a2,
      &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
      a1);
  return a1;
}
