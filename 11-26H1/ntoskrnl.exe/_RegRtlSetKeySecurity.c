/*
 * XREFs of _RegRtlSetKeySecurity
 * Callers:
 *     _PnpCtxRegSetKeySecurity
 *     _RegRtlCopyTreeInternal
 * Callees:
 *     ZwSetSecurityObject
 */

NTSTATUS __fastcall RegRtlSetKeySecurity(void *a1, SECURITY_INFORMATION a2, void *a3)
{
  return ZwSetSecurityObject(a1, a2, a3);
}
