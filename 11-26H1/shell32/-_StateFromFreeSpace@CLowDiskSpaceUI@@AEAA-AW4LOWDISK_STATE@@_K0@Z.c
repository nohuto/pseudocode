/*
 * XREFs of ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x1801549B0
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18015453C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x180154B48 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_StateFromFreeSpace(_DWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _BYTE *v3; // rbx
  unsigned __int64 v4; // rbp
  unsigned __int64 v6; // r14
  unsigned int v8; // esi
  unsigned __int64 v9; // rax
  BOOL v10; // ecx
  bool v11; // zf
  unsigned __int64 v13; // rcx
  bool v14; // cc
  unsigned int v15; // eax
  BOOL v16; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-44h] BYREF

  v3 = &unk_18064BAA0;
  v4 = a3 >> 20;
  a1[12] = a3 >> 20;
  v6 = a2 >> 23;
  v8 = 10;
  while ( v3 != (_BYTE *)&unk_18064BC2C )
  {
    v9 = *((unsigned int *)v3 + 2);
    v10 = v4 < v9;
    v11 = a1[10] == 0;
    v16 = v10;
    if ( v11 )
    {
      if ( (v3[12] & 2) != 0 && v6 > v9 )
      {
        v13 = *((unsigned int *)v3 + 1);
        if ( *(_DWORD *)v3 == a1[8] )
        {
          if ( v4 < v13 )
            goto LABEL_10;
          v14 = v4 <= (unsigned int)(v9 + 3);
        }
        else
        {
          if ( v4 < v13 )
            goto LABEL_10;
          v14 = v4 <= v9;
        }
        if ( v14 && (*(_DWORD *)v3 != 4 || a2 >= 0x8CA00000) )
          goto LABEL_13;
      }
    }
    else if ( (v3[12] & 1) != 0 )
    {
      if ( *(_DWORD *)v3 == 5 || *(_DWORD *)v3 == 12 )
      {
        GetStorageDeviceLowDiskState2(0LL, 0LL, 0LL, &v16, 0LL, 0LL);
        v10 = v16;
      }
      if ( v10
        && ((unsigned int)(*(_DWORD *)v3 - 5) > 4 && *(_DWORD *)v3 != 12
         || (unsigned int)CLowDiskSpaceUI::_CanShowStorageSenseToast(a1)) )
      {
LABEL_13:
        a1[11] = 0;
        v8 = *(_DWORD *)v3;
        break;
      }
    }
LABEL_10:
    v3 += 36;
  }
  v11 = a1[10] == 0;
  v17 = 0;
  if ( !v11
    && SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
         L"TestLowStorageStateOnSystemVolume",
         &v17) >= 0 )
  {
    v15 = v17;
    if ( v17 )
    {
      a1[11] = 1;
      return v15;
    }
  }
  return v8;
}
