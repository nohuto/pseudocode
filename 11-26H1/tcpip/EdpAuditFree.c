/*
 * XREFs of EdpAuditFree @ 0x140113590
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x140112EC8 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1401134B8 (Ipv6pConfigureIscsiInterface.c)
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x140156FA4 (-EdppFreeAuditWorkItem@@YAXPEAX@Z.c)
 *     WfpAleValidateISCSIEndPoint @ 0x140175D24 (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     <none>
 */

void __fastcall EdpAuditFree(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
