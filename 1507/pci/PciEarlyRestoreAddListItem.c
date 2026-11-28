/*
 * XREFs of PciEarlyRestoreAddListItem @ 0x1C0037610
 * Callers:
 *     PciDevice_DeviceUsageNotification @ 0x1C0035230 (PciDevice_DeviceUsageNotification.c)
 *     PciGetDebugPorts @ 0x1C004FA5C (PciGetDebugPorts.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciEarlyRestoreAddListItem(int a1, _DWORD *a2, int a3)
{
  unsigned int v6; // ebx
  PVOID *i; // r9
  PVOID *PoolWithTag; // rax
  PVOID *v10; // rdx
  PVOID **v11; // rax

  KeEnterCriticalRegion();
  v6 = 0;
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue.32, Executive, 0, 0, 0LL);
  for ( i = (PVOID *)PciEarlyRestoreList; i != &PciEarlyRestoreList; i = (PVOID *)*i )
  {
    if ( *((_DWORD *)i + 4) == a1
      && (((unsigned __int8)*a2 ^ *((_BYTE *)i + 20)) & 0x1F) == 0
      && (((unsigned __int8)*a2 ^ (unsigned __int8)*((_DWORD *)i + 5)) & 0xE0) == 0 )
    {
      *((_DWORD *)i + 6) |= a3;
LABEL_7:
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
      KeLeaveCriticalRegion();
      return v6;
    }
  }
  PoolWithTag = (PVOID *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x42696350u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v6 = -1073741670;
    goto LABEL_7;
  }
  *((_DWORD *)PoolWithTag + 4) = a1;
  *((_DWORD *)PoolWithTag + 5) = *a2;
  *((_DWORD *)PoolWithTag + 6) = a3;
  v11 = (PVOID **)PciEarlyRestoreList;
  *v10 = PciEarlyRestoreList;
  v10[1] = &PciEarlyRestoreList;
  if ( v11[1] != &PciEarlyRestoreList )
    __fastfail(3u);
  v11[1] = v10;
  PciEarlyRestoreList = v10;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
