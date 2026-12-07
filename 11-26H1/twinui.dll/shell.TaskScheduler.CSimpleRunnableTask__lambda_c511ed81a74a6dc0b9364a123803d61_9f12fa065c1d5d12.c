/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 *     CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _lambda_aec159daf75c9a566e43618f77172940_ *v4; // rax
  __int64 v5; // r8
  char v7; // [rsp+30h] [rbp+8h] BYREF

  SettingsController::_RetrieveAppCommands(*(SettingsController **)(a1 + 72), a2, a3);
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 72) + 234LL) )
  {
    v4 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
           (_lambda_aec159daf75c9a566e43618f77172940_ *)&v7,
           *(struct CSearchSuggestionsProvider **)(a1 + 72));
    CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___(v5, v4);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}
