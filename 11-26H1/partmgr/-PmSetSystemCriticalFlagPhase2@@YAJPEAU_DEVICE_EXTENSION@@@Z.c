/*
 * XREFs of ?PmSetSystemCriticalFlagPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140022A20
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmSetSystemCriticalFlagPhase2(KSPIN_LOCK *a1)
{
  __int64 v2; // rdi
  int DriveLayout; // r10d
  int v4; // ecx
  unsigned int *v5; // rdx
  unsigned int v6; // r9d
  __int64 v7; // r8
  KSPIN_LOCK v8; // rax
  unsigned int *v9; // rdx
  unsigned int v10; // r9d
  __int64 v11; // r8
  KSPIN_LOCK v12; // rax

  v2 = *((_QWORD *)PmControlObject + 8);
  DriveLayout = PmGetDriveLayoutEx(a1, 0LL);
  if ( DriveLayout >= 0 )
  {
    v4 = *((_DWORD *)a1 + 228);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v5 = *(unsigned int **)(v2 + 192);
        if ( *v5 )
        {
          v6 = 0;
          do
          {
            v7 = 7LL * v6;
            if ( (v5[v7 + 7] & 0x40) == 0
              && v5[v7 + 1] == 1
              && *(_QWORD *)&v5[v7 + 3] == a1[115]
              && *(_QWORD *)&v5[v7 + 5] == a1[116] )
            {
              v8 = a1[1];
              *((_BYTE *)a1 + 604) = 1;
              *(_DWORD *)(a1[1] + 48) = v5[v7 + 7] | *(_DWORD *)(v8 + 48);
              v5[v7 + 7] |= 0x40u;
            }
            v5 = *(unsigned int **)(v2 + 192);
            ++v6;
          }
          while ( v6 < *v5 );
        }
      }
    }
    else
    {
      v9 = *(unsigned int **)(v2 + 192);
      if ( *v9 )
      {
        v10 = 0;
        do
        {
          v11 = 7LL * v10;
          if ( (v9[v11 + 7] & 0x40) == 0 && !v9[v11 + 1] && v9[v11 + 3] == *((_DWORD *)a1 + 230) )
          {
            v12 = a1[1];
            *((_BYTE *)a1 + 604) = 1;
            *(_DWORD *)(a1[1] + 48) = v9[v11 + 7] | *(_DWORD *)(v12 + 48);
            v9[v11 + 7] |= 0x40u;
          }
          v9 = *(unsigned int **)(v2 + 192);
          ++v10;
        }
        while ( v10 < *v9 );
      }
    }
  }
  return (unsigned int)DriveLayout;
}
