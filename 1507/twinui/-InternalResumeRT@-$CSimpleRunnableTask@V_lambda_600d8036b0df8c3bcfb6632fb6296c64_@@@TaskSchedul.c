/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_600d8036b0df8c3bcfb6632fb6296c64_@@@TaskScheduler@shell@@UEAAJXZ @ 0x180463200
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18010B9A4 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??$InvokeAsync@V_lambda_0cc874c6900c75cb7130098f731439ac_@@@CSafeElementProxy@@QEAAJAEBV_lambda_0cc874c6900c75cb7130098f731439ac_@@PEAX@Z @ 0x180462A28 (--$InvokeAsync@V_lambda_0cc874c6900c75cb7130098f731439ac_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18046393C (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_600d8036b0df8c3bcfb6632fb6296c64_>::InternalResumeRT(
        __int64 a1)
{
  int AppAccountSettings; // eax
  struct HDCONTEXT__ *v3; // r8
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  AppAccountSettings = AccountsSettingsController::_RetrieveAppAccountSettings(*(AccountsSettingsController **)(a1 + 72));
  v4 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v4 + 155) )
  {
    *(_QWORD *)&v6 = *(_QWORD *)(a1 + 72);
    DWORD2(v6) = AppAccountSettings;
    CSafeElementProxy::InvokeAsync<_lambda_0cc874c6900c75cb7130098f731439ac_>(v4, &v6, v3);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}
