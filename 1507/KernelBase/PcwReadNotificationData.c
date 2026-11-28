/*
 * XREFs of PcwReadNotificationData @ 0x1800747D0
 * Callers:
 *     PerfpReadNotificationData @ 0x1800746F0 (PerfpReadNotificationData.c)
 * Callees:
 *     PcwpSendIoctl @ 0x180062498 (PcwpSendIoctl.c)
 */

NTSTATUS __fastcall PcwReadNotificationData(__int64 a1, void *a2, ULONG a3, _DWORD *a4)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  return PcwpSendIoctl(0x224027u, &v5, 8u, a2, a3, a4);
}
