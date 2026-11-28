/*
 * XREFs of ?PmAttributesPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14001D0E0
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON@@@Z @ 0x14000ABBC (-PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON.c)
 */

__int64 __fastcall PmAttributesPhase2(struct _DEVICE_EXTENSION *a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ecx
  int v4; // eax
  _QWORD v6[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h]

  memset((char *)v6 + 4, 0, 12);
  v7 = 0LL;
  LODWORD(v6[0]) = 40;
  v6[2] = -1LL;
  v2 = *((_QWORD *)PmControlObject + 8);
  if ( (*((_DWORD *)a1 + 129) & 0x4000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 16), Executive, 0, 0, 0LL);
    if ( *(_DWORD *)(v2 + 160) == 2 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 1) != 0 )
        goto LABEL_14;
      v3 = *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL);
      if ( v3 > 0x10 )
        goto LABEL_14;
      v4 = 67138;
      if ( !_bittest(&v4, v3) || (*((_DWORD *)a1 + 129) & 0x400) != 0 && *(_BYTE *)(v2 + 168) )
        goto LABEL_14;
    }
    else if ( *(_DWORD *)(v2 + 160) != 3
           && (*(_DWORD *)(v2 + 160) != 4 || (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 0x40000) != 0) )
    {
      goto LABEL_14;
    }
    v6[1] = 3LL;
LABEL_14:
    KeReleaseMutex((PRKMUTEX)(v2 + 16), 0);
    BYTE4(v6[0]) = 1;
    return PmSetDiskAttributes((__int64)a1, (__int64)v6, 1);
  }
  v6[1] = 4LL;
  return PmSetDiskAttributes((__int64)a1, (__int64)v6, 1);
}
