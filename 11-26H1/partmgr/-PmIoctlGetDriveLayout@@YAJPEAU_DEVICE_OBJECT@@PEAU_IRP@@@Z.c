/*
 * XREFs of ?PmIoctlGetDriveLayout@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001E9EC
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     memset @ 0x140012200 (memset.c)
 */

__int64 __fastcall PmIoctlGetDriveLayout(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbp
  int v4; // ebx
  KSPIN_LOCK *v5; // rbx
  int DriveLayout; // eax
  struct _KMUTANT *v7; // rcx
  _DWORD *v8; // rdi
  unsigned __int64 v9; // rax
  unsigned int v10; // eax
  _DWORD *v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  P = 0LL;
  if ( *(_DWORD *)(v2 + 8) >= 8u )
  {
    v5 = (KSPIN_LOCK *)*((_QWORD *)a1 + 8);
    KeWaitForSingleObject(v5 + 7, Executive, 0, 0, 0LL);
    DriveLayout = PmGetDriveLayoutEx(v5, (struct _DRIVE_LAYOUT_INFORMATION_EX **)&P);
    v7 = (struct _KMUTANT *)(v5 + 7);
    v4 = DriveLayout;
    KeReleaseMutex(v7, 0);
    v8 = P;
    if ( v4 >= 0 )
    {
      if ( *(_DWORD *)P )
      {
        v4 = -1073741808;
      }
      else
      {
        v9 = 32LL * *((unsigned int *)P + 1);
        if ( v9 > 0xFFFFFFFF )
        {
          v4 = -1073741675;
        }
        else
        {
          v10 = v9 | 8;
          if ( *(_DWORD *)(v2 + 8) >= v10 )
          {
            v11 = (_DWORD *)*((_QWORD *)a2 + 3);
            v12 = v10;
            memset(v11, 0, v10);
            v13 = 0LL;
            *v11 = v8[1];
            for ( v11[1] = v8[2]; (unsigned int)v13 < v8[1]; HIBYTE(v11[v15 + 8]) = v8[2 * v14 + 19] )
            {
              v14 = 18 * v13;
              v15 = 8LL * (unsigned int)v13;
              v13 = (unsigned int)(v13 + 1);
              *(_QWORD *)&v11[v15 + 2] = *(_QWORD *)&v8[2 * v14 + 14];
              *(_QWORD *)&v11[v15 + 4] = *(_QWORD *)&v8[2 * v14 + 16];
              v11[v15 + 6] = v8[2 * v14 + 21];
              v11[v15 + 7] = v8[2 * v14 + 18];
              LOBYTE(v11[v15 + 8]) = v8[2 * v14 + 20];
              BYTE1(v11[v15 + 8]) = BYTE1(v8[2 * v14 + 20]);
              BYTE2(v11[v15 + 8]) = BYTE2(v8[2 * v14 + 20]);
            }
            *((_QWORD *)a2 + 7) = v12;
            v4 = 0;
          }
          else
          {
            v4 = -1073741789;
          }
        }
      }
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)v4;
}
