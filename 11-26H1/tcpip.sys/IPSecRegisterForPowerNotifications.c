/*
 * XREFs of IPSecRegisterForPowerNotifications
 * Callers:
 *     IpSecEntry
 * Callees:
 *     WfpReportSysErrorAsNtStatus
 */

__int64 IPSecRegisterForPowerNotifications()
{
  __int64 v0; // rcx
  NTSTATUS v1; // r8d
  __int64 result; // rax

  *(_OWORD *)&Handle = 0LL;
  v1 = PoRegisterPowerSettingCallback(gIPSec, &GUID_LOW_POWER_EPOCH, IPsecPowerSettingCallback, 0LL, &Handle);
  if ( v1 >= 0 )
  {
    result = 0LL;
    if ( !v1 )
    {
      return result;
    }
  }
  else
  {
    Handle = 0LL;
  }
  return WfpReportSysErrorAsNtStatus(v0, "IPSecRegisterForPowerNotifications", v1);
}
