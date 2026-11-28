/*
 * XREFs of ?PmGetHybridInfo@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_SRB_IO_CONTROL_HYBRID@@@Z @ 0x1400216A8
 * Callers:
 *     ?PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029474 (-PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

__int64 __fastcall PmGetHybridInfo(PDEVICE_OBJECT *a1, PVOID *a2)
{
  ULONG i; // esi
  char *Pool2; // rax
  void *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi

  for ( i = 152; ; i *= 2 )
  {
    Pool2 = (char *)ExAllocatePool2(64LL, i, 1112108368LL);
    v6 = Pool2;
    if ( !Pool2 )
      return (unsigned int)-1073741670;
    *(_DWORD *)Pool2 = 28;
    *(_QWORD *)(Pool2 + 4) = 0x4B53494452425948LL;
    *((_DWORD *)Pool2 + 3) = 30;
    *((_DWORD *)Pool2 + 12) = i - 64;
    *((_DWORD *)Pool2 + 4) = 1771040;
    *((_DWORD *)Pool2 + 6) = i - 28;
    *((_DWORD *)Pool2 + 7) = 1;
    *((_DWORD *)Pool2 + 8) = 24;
    *((_DWORD *)Pool2 + 9) = 1;
    *((_DWORD *)Pool2 + 11) = 64;
    v7 = PmSendDeviceControl(a1[2], 0x4D008u, Pool2, i, Pool2, i, 0);
    v8 = v7;
    if ( v7 >= 0 )
      break;
    if ( v7 != -1073741789 && v7 != -2147483643 )
    {
      ExFreePoolWithTag(v6, 0);
      return v8;
    }
    ExFreePoolWithTag(v6, 0);
  }
  if ( *a2 )
    ExFreePoolWithTag(*a2, 0);
  *a2 = v6;
  return v8;
}
