/*
 * XREFs of ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18015453C
 * Callers:
 *     ?CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ @ 0x180153E58 (-CheckDiskSpace@CLowDiskSpaceUI@@QEAAXXZ.c)
 *     ?QueryContinue@CLowDiskSpaceUI@@UEAAJXZ @ 0x1802E9780 (-QueryContinue@CLowDiskSpaceUI@@UEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802EA360 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x180153EC0 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z @ 0x18015473C (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z.c)
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x1801549B0 (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@_K0@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180155C48 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ @ 0x1802EBE18 (-_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x1802EBF4C (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_GetCurrentState(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  CLowDiskSpaceUI *v5; // rcx
  CLowDiskSpaceUI *v7; // rcx
  BOOL v8; // eax
  bool v9; // zf
  int v10; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v11 = 0;
  v10 = 0;
  v4 = 10;
  if ( (int)GetStorageDeviceSize(a1 + 12, &v14, &v13, &v12) >= 0 )
    v4 = CLowDiskSpaceUI::_StateFromFreeSpace(a1, v13, v12);
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( !a2 )
    {
      if ( v4 == 10 && ((int)CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(v5, v12, 0LL, &v10) >= 0 || v10) )
        return 11;
      return v4;
    }
  }
  else if ( !a2 )
  {
    return v4;
  }
  if ( *(_DWORD *)(a1 + 40) )
  {
    if ( v4 == 5 )
    {
      CLowDiskSpaceUI::_ExecuteOptinState((CLowDiskSpaceUI *)a1, v13, v12);
    }
    else if ( v4 - 8 <= 1 )
    {
      *(_DWORD *)(a1 + 36) = 1;
    }
    else
    {
      if ( v4 == 12 )
        CLowDiskSpaceUI::_ExecuteFirstLaunchState((CLowDiskSpaceUI *)a1);
      if ( (int)CLowDiskSpaceUI::_ExecuteStoragePolicies((CLowDiskSpaceUI *)a1, v13, v12, &v11) >= 0
        && v11
        && (int)GetStorageDeviceSize(a1 + 12, &v14, &v13, &v12) >= 0 )
      {
        v4 = CLowDiskSpaceUI::_StateFromFreeSpace(a1, v13, v12);
      }
      v8 = v4 != 10
        && CLowDiskSpaceUI::_DurationFromNow(v7, (const struct _FILETIME *)(a1 + 52)) > 0xC92A69C000LL
        && *(_DWORD *)(a1 + 80) < 3u;
      v9 = *(_DWORD *)(a1 + 32) == 3;
      *(_DWORD *)(a1 + 36) = v8;
      if ( v9 && v4 == 10 )
      {
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"DialogDisplayCount",
          0);
        WinSqmIncrementDWORD(0LL, 12777LL, 1LL);
      }
    }
  }
  else if ( *(_DWORD *)(a1 + 32) != v4 )
  {
    *(_DWORD *)(a1 + 36) = (int)v4 < *(_DWORD *)(a1 + 32);
  }
  *(_DWORD *)(a1 + 32) = v4;
  return v4;
}
