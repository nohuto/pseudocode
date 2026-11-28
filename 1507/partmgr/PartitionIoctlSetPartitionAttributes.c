/*
 * XREFs of PartitionIoctlSetPartitionAttributes @ 0x1C001772C
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C0001BA0 (PmPartitionDeviceControl.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 *     PmSetPartitionAttributesMbr @ 0x1C00069E8 (PmSetPartitionAttributesMbr.c)
 *     PmSetPartitionInformationEx @ 0x1C001B184 (PmSetPartitionInformationEx.c)
 */

__int64 __fastcall PartitionIoctlSetPartitionAttributes(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int DriveLayout; // ebx
  __int64 v4; // rsi
  int v5; // ecx
  int v6; // eax
  int v8; // [rsp+30h] [rbp-88h] BYREF
  __int128 v9; // [rsp+38h] [rbp-80h]
  __int128 v10; // [rsp+48h] [rbp-70h]
  __int128 v11; // [rsp+58h] [rbp-60h]
  __int128 v12; // [rsp+68h] [rbp-50h]
  __int128 v13; // [rsp+78h] [rbp-40h]
  __int128 v14; // [rsp+88h] [rbp-30h]
  __int128 v15; // [rsp+98h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x18u )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( *(_DWORD *)v4 != 24 || *(_BYTE *)(v4 + 5) || *(_BYTE *)(v4 + 6) || *(_BYTE *)(v4 + 7) )
      return (unsigned int)-1073741811;
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v2 + 32) + 40LL), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx(*(struct _DEVICE_EXTENSION **)(v2 + 32), 0LL);
    if ( DriveLayout < 0 )
      goto LABEL_14;
    v5 = *(_DWORD *)(v2 + 112);
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        DriveLayout = -1073741808;
LABEL_14:
        KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v2 + 32) + 40LL), 0);
        return (unsigned int)DriveLayout;
      }
      v8 = 1;
      v9 = *(_OWORD *)(v2 + 144);
      v10 = *(_OWORD *)(v2 + 160);
      v11 = *(_OWORD *)(v2 + 176);
      v12 = *(_OWORD *)(v2 + 192);
      v13 = *(_OWORD *)(v2 + 208);
      v14 = *(_OWORD *)(v2 + 224);
      v15 = *(_OWORD *)(v2 + 240);
      *(_QWORD *)&v11 = *(_QWORD *)(v4 + 8);
      v6 = PmSetPartitionInformationEx(v2, &v8);
    }
    else
    {
      v6 = PmSetPartitionAttributesMbr(*(KSPIN_LOCK **)(v2 + 32), *(_QWORD *)(v4 + 8));
    }
    DriveLayout = v6;
    goto LABEL_14;
  }
  return (unsigned int)-1073741820;
}
