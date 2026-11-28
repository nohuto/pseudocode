/*
 * XREFs of ?PmValidateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400235FC
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140005D54 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     ?PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON@@@Z @ 0x14000ABBC (-PmSetDiskAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEAU_SET_DISK_ATTRIBUTES@@W4_DISK_OFFLINE_REASON.c)
 *     ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x14000E388 (-PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_.c)
 *     ?PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1400232BC (-PmUpdateIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 */

__int64 __fastcall PmValidateIds(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  struct _DRIVE_LAYOUT_INFORMATION_EX *v2; // rdi
  struct _DEVICE_EXTENSION *v3; // rbx
  __int64 v4; // rsi
  int v5; // r8d
  unsigned int updated; // edx
  __int128 v8; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+30h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  unsigned __int8 v11; // [rsp+80h] [rbp+30h] BYREF
  int v12; // [rsp+88h] [rbp+38h] BYREF

  v12 = 0;
  v10 = 0LL;
  v2 = a2;
  v3 = a1;
  v11 = 0;
  v8 = 0LL;
  v4 = *((_QWORD *)PmControlObject + 8);
  v9 = 0LL;
  while ( 1 )
  {
    updated = PmCheckIds(a1, a2, &v11, (enum _DISK_OFFLINE_REASON *)&v12);
    if ( (updated & 0x80000000) != 0 )
      break;
    v5 = v12;
    if ( v12 )
    {
      if ( v12 == 2 )
      {
        *((_QWORD *)&v8 + 1) = 3LL;
        *(_QWORD *)&v9 = 3LL;
      }
      else
      {
        if ( v12 != 4 || (*((_QWORD *)v3 + 66) & 0x20) != 0 )
          return updated;
        if ( *(_DWORD *)(v4 + 164) == 2 )
        {
          if ( (unsigned int)(*(_DWORD *)(*((_QWORD *)v3 + 29) + 28LL) - 15) <= 1 )
            return updated;
        }
        else if ( *(_DWORD *)(v4 + 164) == 3 )
        {
          return updated;
        }
        *((_QWORD *)&v8 + 1) = 1LL;
        *(_QWORD *)&v9 = 1LL;
      }
    }
    else if ( !v11 )
    {
      return updated;
    }
    if ( v12 )
    {
      *((_BYTE *)v3 + 604) = 0;
      LODWORD(v8) = 40;
      BYTE4(v8) = 0;
      return (unsigned int)PmSetDiskAttributes((__int64)v3, (__int64)&v8, v5);
    }
    updated = PmUpdateIds(v3, v2);
    if ( (updated & 0x80000000) != 0 )
      return updated;
    a2 = v2;
    a1 = v3;
  }
  return updated;
}
