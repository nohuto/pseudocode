/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_02858963617c4eebcd8801981202af02_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18045F780
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??$InvokeAsync@V_lambda_77eb026bad51b38d18506b66fc30d78f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_77eb026bad51b38d18506b66fc30d78f_@@PEAX@Z @ 0x18045EA54 (--$InvokeAsync@V_lambda_77eb026bad51b38d18506b66fc30d78f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x180460034 (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_02858963617c4eebcd8801981202af02_>::InternalResumeRT(
        __int64 a1)
{
  struct HDCONTEXT__ *v2; // r8
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  SettingsController::_RetrieveAppCommands(*(SettingsController **)(a1 + 72));
  v3 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v3 + 234) )
  {
    v5 = *(_QWORD *)(a1 + 72);
    CSafeElementProxy::InvokeAsync<_lambda_77eb026bad51b38d18506b66fc30d78f_>(v3, &v5, v2);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}
