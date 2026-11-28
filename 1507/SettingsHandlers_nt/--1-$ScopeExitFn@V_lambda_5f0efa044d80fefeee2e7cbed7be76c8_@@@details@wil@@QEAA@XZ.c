/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_5f0efa044d80fefeee2e7cbed7be76c8_@@@details@wil@@QEAA@XZ @ 0x18016F428
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$7 @ 0x18017111B (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18017111B.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::ScopeExitFn<_lambda_5f0efa044d80fefeee2e7cbed7be76c8_>::~ScopeExitFn<_lambda_5f0efa044d80fefeee2e7cbed7be76c8_>(
        __int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return WindowsDeleteString(**(HSTRING **)a1);
  }
  return result;
}
