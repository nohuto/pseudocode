/*
 * XREFs of PciEarlyRestoreAddListItem
 * Callers:
 *     PciDevice_DeviceUsageNotification
 *     PciGetDebugPorts
 * Callees:
 *     <none>
 */

__int64 __fastcall PciEarlyRestoreAddListItem(int a1, _BYTE *a2, int a3)
{
  unsigned int v6; // ebx
  PVOID *i; // r9
  int v8; // ecx
  _DWORD *Pool2; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rax

  KeEnterCriticalRegion();
  v6 = 0;
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  for ( i = (PVOID *)PciEarlyRestoreList; i != &PciEarlyRestoreList; i = (PVOID *)*i )
  {
    if ( *((_DWORD *)i + 4) == a1 )
    {
      v8 = *((_DWORD *)i + 5);
      if ( (((unsigned __int8)v8 ^ *a2) & 0x1F) == 0
        && (((unsigned __int8)*(_DWORD *)a2 ^ (unsigned __int8)v8) & 0xE0) == 0 )
      {
        *((_DWORD *)i + 6) |= a3;
LABEL_7:
        KeSetEvent(&PciGlobalLock, 0, 0);
        KeLeaveCriticalRegion();
        return v6;
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'BicP');
  v11 = Pool2;
  if ( !Pool2 )
  {
    v6 = -1073741670;
    goto LABEL_7;
  }
  Pool2[4] = a1;
  Pool2[5] = *(_DWORD *)a2;
  Pool2[6] = a3;
  v12 = PciEarlyRestoreList;
  if ( *((PVOID **)PciEarlyRestoreList + 1) != &PciEarlyRestoreList )
  {
    __fastfail(3u);
  }
  *v11 = PciEarlyRestoreList;
  v11[1] = &PciEarlyRestoreList;
  v12[1] = v11;
  PciEarlyRestoreList = v11;
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
