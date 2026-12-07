/*
 * XREFs of SSHSupportUnregisterPowerSettingCallback
 * Callers:
 *     SshpUninitialize
 * Callees:
 *     PoUnregisterPowerSettingCallback
 */

NTSTATUS SSHSupportUnregisterPowerSettingCallback()
{
  return PoUnregisterPowerSettingCallback(SshpPowerSettingHandle);
}
