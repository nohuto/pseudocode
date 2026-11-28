/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x140119F70
 * Callers:
 *     <none>
 * Callees:
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x14011C818 (EfsNotifyEnterpriseFileCleanupClient.c)
 *     EfsTriggerServiceStart @ 0x1401F02A4 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x14028451C (EfsWaitForServiceReady.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( (int)EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
