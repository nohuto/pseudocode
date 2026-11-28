/*
 * XREFs of _tlgKeywordOn @ 0x140006274
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000D140 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmSendTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140025F7C (-PmSendTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_140018098 & 0x400000000000LL) != 0 && (qword_1400180A0 & 0x400000000000LL) == qword_1400180A0;
}
