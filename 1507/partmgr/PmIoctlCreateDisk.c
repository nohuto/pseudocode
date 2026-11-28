/*
 * XREFs of PmIoctlCreateDisk @ 0x1C00179B0
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0001FD0 (PmFilterDeviceControl.c)
 * Callees:
 *     PmCreateDisk @ 0x1C001B0D8 (PmCreateDisk.c)
 */

__int64 __fastcall PmIoctlCreateDisk(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int Disk; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x18u )
  {
    KeWaitForSingleObject((PVOID)(v2 + 40), Executive, 0, 0, 0LL);
    Disk = PmCreateDisk((struct _DEVICE_EXTENSION *)v2);
    KeReleaseMutex((PRKMUTEX)(v2 + 40), 0);
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return Disk;
}
