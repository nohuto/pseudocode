/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C01E7C60
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C01E552C (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C01E5588 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C01EA864 (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(void *a1)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(a1, 0x6D736645u);
}
