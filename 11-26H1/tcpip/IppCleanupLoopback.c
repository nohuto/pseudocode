/*
 * XREFs of IppCleanupLoopback @ 0x1401907E0
 * Callers:
 *     <none>
 * Callees:
 *     IppLbFreeECs @ 0x140190A64 (IppLbFreeECs.c)
 *     IppLbFreeWorkItems @ 0x140190B2C (IppLbFreeWorkItems.c)
 */

__int64 __fastcall IppCleanupLoopback(__int64 a1)
{
  IppLbFreeECs();
  return IppLbFreeWorkItems(a1);
}
