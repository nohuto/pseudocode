/*
 * XREFs of IovIsDisabledWithoutReboot
 * Callers:
 *     VfPacketCreateAndLock
 *     ViPacketNotificationCallback
 * Callees:
 *     <none>
 */

bool IovIsDisabledWithoutReboot()
{
  return IovpDisabledWithoutReboot != 0;
}
