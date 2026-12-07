/*
 * XREFs of MiIsDriverPage
 * Callers:
 *     MiAddWorkingSetEntries
 *     MiProbeLeafPteAccess
 *     MiProtoFaultGetProtection
 *     MiRemoveWsle
 *     MiRemoveWsleList
 * Callees:
 *     MiImageContainsVa
 *     MmFindDataTableEntryByAddress
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 */

struct _KTHREAD *__fastcall MiIsDriverPage(__int64 a1, int a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  struct _KTHREAD *DataTableEntryByAddress; // rbx
  char v6; // r11

  v3 = a1 << 25 >> 16;
  MmLockLoadedModuleListShared();
  DataTableEntryByAddress = (struct _KTHREAD *)MmFindDataTableEntryByAddress(v3);
  if ( !DataTableEntryByAddress && a2 )
  {
    for ( DataTableEntryByAddress = (struct _KTHREAD *)stru_140E2D510.SuspendEvent.Header.WaitListHead.Blink;
          DataTableEntryByAddress != (struct _KTHREAD *)&stru_140E2D510.SuspendEvent.Header.WaitListHead.Blink;
          DataTableEntryByAddress = *(struct _KTHREAD **)&DataTableEntryByAddress->Header.Lock )
    {
      if ( MiImageContainsVa((__int64)DataTableEntryByAddress, v3) )
      {
        goto LABEL_2;
      }
    }
    DataTableEntryByAddress = 0LL;
  }
LABEL_2:
  LOBYTE(v4) = v6;
  MmUnlockLoadedModuleListShared(v4);
  return DataTableEntryByAddress;
}
