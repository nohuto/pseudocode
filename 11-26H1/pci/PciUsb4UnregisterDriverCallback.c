/*
 * XREFs of PciUsb4UnregisterDriverCallback @ 0x14007D854
 * Callers:
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciUsb4UnregisterDriverCallback(__int64 a1)
{
  NTSTATUS result; // eax

  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 2248));
  result = IoUnregisterPlugPlayNotificationEx(*(PVOID *)(a1 + 2272));
  *(_QWORD *)(a1 + 2272) = 0LL;
  return result;
}
