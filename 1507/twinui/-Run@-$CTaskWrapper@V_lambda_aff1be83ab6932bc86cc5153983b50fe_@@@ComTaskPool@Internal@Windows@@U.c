/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_aff1be83ab6932bc86cc5153983b50fe_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18026B590
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18004EA00 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aff1be83ab6932bc86cc5153983b50fe_>::Run(
        __int64 a1)
{
  return ActivateApplicationForLaunch(
           (__int64)L"Microsoft.WindowsFeedback_cw5n1h2txyewy!App",
           *(_QWORD *)(a1 + 16),
           (__int64)L"Microsoft.WindowsFeedback_cw5n1h2txyewy!App",
           0,
           0LL);
}
