/*
 * XREFs of PnpPowerStateTransitionWatchdogPushRecord
 * Callers:
 *     IoBuildPoDeviceNotifyList
 *     PnpSurpriseFailUnsafeDmaDevices
 * Callees:
 *     ZwPowerInformation
 */

NTSTATUS PnpPowerStateTransitionWatchdogPushRecord()
{
  __int128 InputBuffer; // [rsp+30h] [rbp-40h] BYREF
  PEPROCESS v2; // [rsp+40h] [rbp-30h]
  struct _KTHREAD *CurrentThread; // [rsp+48h] [rbp-28h]
  __int64 v4; // [rsp+50h] [rbp-20h]
  __int64 v5; // [rsp+58h] [rbp-18h]
  void (__fastcall __noreturn *v6)(ULONG_PTR); // [rsp+60h] [rbp-10h]

  InputBuffer = 0LL;
  DWORD2(InputBuffer) = 0;
  LODWORD(InputBuffer) = 88;
  CurrentThread = KeGetCurrentThread();
  v2 = PsInitialSystemProcess;
  v4 = 0LL;
  v6 = PnpPowerStateTransitionWatchdogCallback;
  v5 = 2LL;
  return ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x38u, 0LL, 0);
}
