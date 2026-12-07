/*
 * XREFs of DxgkpCheckProcessForVirtualMachineManagementAccess
 * Callers:
 *     ?EnsureVirtualGpuProcess@ADAPTER_RENDER@@QEAAJXZ
 *     DpiFdoDispatchIoctl
 *     DpiFlexIovMitigationUpdate
 *     DpiSriovAttach
 * Callees:
 *     DxgkpIsDrtEnabled
 */

bool DxgkpCheckProcessForVirtualMachineManagementAccess()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  BOOLEAN IsMember; // [rsp+30h] [rbp+8h] BYREF

  IsMember = 0;
  if ( RtlCheckTokenMembership(0LL, SeExports->SeLocalSystemSid, &IsMember) >= 0 && IsMember )
  {
    return 1;
  }
  if ( DxgkpIsDrtEnabled(v1, v0) && RtlCheckTokenMembership(0LL, SeExports->SeAliasAdminsSid, &IsMember) >= 0 )
  {
    return IsMember != 0;
  }
  return 0;
}
