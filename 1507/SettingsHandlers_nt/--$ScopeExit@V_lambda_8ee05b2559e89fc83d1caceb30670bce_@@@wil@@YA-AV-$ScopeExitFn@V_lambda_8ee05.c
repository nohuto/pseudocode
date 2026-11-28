/*
 * XREFs of ??$ScopeExit@V_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@details@0@$$QEAV_lambda_8ee05b2559e89fc83d1caceb30670bce_@@@Z @ 0x18016EA60
 * Callers:
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180170A78 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?SyncManagement@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x180173350 (-SyncManagement@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801760C0 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ScopeExit<_lambda_8ee05b2559e89fc83d1caceb30670bce_>(__int64 a1)
{
  *(_BYTE *)(a1 + 1) = 1;
  return a1;
}
