/*
 * XREFs of ?PmIoctlGetDriveLayoutEx@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027988
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     memmove @ 0x140011F00 (memmove.c)
 */

__int64 __fastcall PmIoctlGetDriveLayoutEx(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r14
  signed int DriveLayout; // esi
  __int64 v5; // rbx
  void *v6; // rdi
  unsigned int v7; // ecx
  unsigned __int64 v8; // rax
  unsigned int v9; // eax
  __int64 v10; // rbx
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  Src = 0LL;
  if ( *(_DWORD *)(v2 + 8) >= 0x30u )
  {
    v5 = *((_QWORD *)a1 + 8);
    KeWaitForSingleObject((PVOID)(v5 + 56), Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx((KSPIN_LOCK *)v5, (struct _DRIVE_LAYOUT_INFORMATION_EX **)&Src);
    KeReleaseMutex((PRKMUTEX)(v5 + 56), 0);
    v6 = Src;
    if ( DriveLayout >= 0 )
    {
      v7 = -1;
      v8 = 144LL * *((unsigned int *)Src + 1);
      if ( v8 > 0xFFFFFFFF )
      {
        DriveLayout = -1073741675;
      }
      else
      {
        v9 = v8 + 48;
        if ( v9 >= 0x30 )
          v7 = v9;
        DriveLayout = v9 < 0x30 ? 0xC0000095 : 0;
        if ( v9 >= 0x30 )
        {
          if ( *(_DWORD *)(v2 + 8) >= v7 )
          {
            v10 = v7;
            memmove(*((void **)a2 + 3), Src, v7);
            *((_QWORD *)a2 + 7) = v10;
          }
          else
          {
            DriveLayout = -1073741789;
          }
        }
      }
    }
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)DriveLayout;
}
