/*
 * XREFs of Feature_Netsec_AuditMode_Hardening__private_IsEnabledFallback @ 0x1401A22F0
 * Callers:
 *     Feature_Netsec_AuditMode_Hardening__private_IsEnabledDeviceUsageNoInline @ 0x1401A22B4 (Feature_Netsec_AuditMode_Hardening__private_IsEnabledDeviceUsageNoInline.c)
 * Callees:
 *     wil_details_IsEnabledFallback @ 0x140135DA0 (wil_details_IsEnabledFallback.c)
 */

__int64 __fastcall Feature_Netsec_AuditMode_Hardening__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_Netsec_AuditMode_Hardening__private_descriptor);
}
