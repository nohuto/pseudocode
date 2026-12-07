/*
 * XREFs of EdpAuditFree
 * Callers:
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z
 *     Ipv4pConfigureIscsiInterface
 *     Ipv6pConfigureIscsiInterface
 *     WfpAleValidateISCSIEndPoint
 * Callees:
 *     <none>
 */

void __fastcall EdpAuditFree(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
