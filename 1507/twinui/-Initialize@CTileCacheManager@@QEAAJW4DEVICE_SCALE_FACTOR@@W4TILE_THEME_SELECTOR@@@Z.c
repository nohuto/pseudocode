/*
 * XREFs of ?Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x18010018C
 * Callers:
 *     ?s_CreateInstance@CTileCacheManager@@SAJ_NW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAPEAUITileCacheManager@@@Z @ 0x18012F1C4 (-s_CreateInstance@CTileCacheManager@@SAJ_NW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAPEAUI.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     SHRegSetBOOLW @ 0x1800C7C8C (SHRegSetBOOLW.c)
 *     ?SetCacheEnabled@CTileCacheManager@@UEAAJH@Z @ 0x1800FFFB0 (-SetCacheEnabled@CTileCacheManager@@UEAAJH@Z.c)
 *     ?_RegisterReorderWait@CTileCacheManager@@AEAAJXZ @ 0x1801003CC (-_RegisterReorderWait@CTileCacheManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ @ 0x180100730 (-InternalRelease@-$ComPtr@UITileCache@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetRegistryKey@CTileCacheManager@@SAPEBGXZ @ 0x1801297BC (-s_GetRegistryKey@CTileCacheManager@@SAPEBGXZ.c)
 *     ?s_IsInImmersiveDebugSession@CTileCacheManager@@SA_NXZ @ 0x1801297F8 (-s_IsInImmersiveDebugSession@CTileCacheManager@@SA_NXZ.c)
 *     SHRegSetDWORDW @ 0x180136A38 (SHRegSetDWORDW.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_CreateDirectory@@YAXQEBG@Z @ 0x180320B00 (-s_CreateDirectory@@YAXQEBG@Z.c)
 */

__int64 __fastcall CTileCacheManager::Initialize(__int64 a1, int a2, int a3)
{
  int ScaleFactorForPart; // eax
  int v6; // edx
  bool v7; // r13
  bool v8; // r12
  signed int Error; // esi
  const WCHAR *RegistryKey; // rax
  const WCHAR *v11; // r14
  __int64 (__fastcall *v12)(CTileCacheManager *, int); // r15
  unsigned int v13; // r9d
  int BOOLWithREGSAM; // eax
  bool v15; // r8
  int v16; // edx
  int *v17; // rcx
  unsigned int v18; // eax
  bool v19; // zf
  unsigned int i; // ebx
  const unsigned __int16 *v22; // rcx
  int v23; // [rsp+70h] [rbp+40h] BYREF
  int v24; // [rsp+78h] [rbp+48h] BYREF
  int v25; // [rsp+80h] [rbp+50h] BYREF

  v24 = a2;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(a1, 3);
  v6 = v24;
  v7 = ScaleFactorForPart != *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a1 + 132) = ScaleFactorForPart;
  v19 = *(_DWORD *)(a1 + 128) == v6;
  *(_DWORD *)(a1 + 128) = v6;
  v8 = !v19;
  v19 = *(_DWORD *)(a1 + 152) == a3;
  *(_DWORD *)(a1 + 152) = a3;
  if ( !v19 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
    for ( i = 0; i <= 3; ++i )
      Microsoft::WRL::ComPtr<ITileCache>::InternalRelease(a1 + 8 * ((int)i + 6LL));
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
  }
  Error = 0;
  if ( !CTileCacheManager::s_hReorderEvent )
  {
    CTileCacheManager::s_hReorderEvent = CreateEventW(0LL, 0, 0, L"StartMenuCacheFileReorder");
    if ( CTileCacheManager::s_hReorderEvent || (Error = ResultFromKnownLastError(), Error >= 0) )
      Error = CTileCacheManager::_RegisterReorderWait((PVOID)a1);
  }
  RegistryKey = (const WCHAR *)CTileCacheManager::s_GetRegistryKey();
  v11 = RegistryKey;
  if ( !*(_BYTE *)(a1 + 157) )
  {
    v25 = 1;
    SHRegGetDWORDW(HKEY_CURRENT_USER, RegistryKey, (const WCHAR *)L"CacheEnabled", &v25);
    v12 = *(__int64 (__fastcall **)(CTileCacheManager *, int))(*(_QWORD *)a1 + 32LL);
    if ( v12 == CTileCacheManager::SetCacheEnabled )
      CTileCacheManager::SetCacheEnabled((CTileCacheManager *)a1, v25 == 1);
    else
      v12((CTileCacheManager *)a1, v25 == 1);
    if ( v25 != 1 )
      goto LABEL_11;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, v11, (const WCHAR *)L"PreviousRTL", v13, &v23);
    v15 = byte_18072D069;
    if ( (v23 != 0) == byte_18072D069 )
    {
      if ( BOOLWithREGSAM >= 0 )
      {
LABEL_11:
        *(_BYTE *)(a1 + 157) = 1;
        goto LABEL_12;
      }
    }
    else if ( BOOLWithREGSAM >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 40LL))(a1, 3LL, &v23);
      v15 = byte_18072D069;
    }
    SHRegSetBOOLW(HKEY_CURRENT_USER, (const unsigned __int16 *)v11, L"PreviousRTL", v15);
    goto LABEL_11;
  }
LABEL_12:
  if ( v8 )
  {
    v25 = *(_DWORD *)(a1 + 128);
    SHRegGetDWORDW(HKEY_CURRENT_USER, v11, (const WCHAR *)L"PreviousScaleFactor", &v25);
    v16 = v25;
    v17 = (int *)(a1 + 136);
    v18 = 0;
    v19 = 0;
    do
    {
      if ( !v19 )
        *v17 = v16;
      ++v18;
      ++v17;
      v19 = v18 == 3;
    }
    while ( v18 <= 3 );
    SHRegSetDWORDW(-2147483647LL, v11, L"PreviousScaleFactor", *(unsigned int *)(a1 + 128));
  }
  if ( v7 )
  {
    SHRegGetDWORDW(HKEY_CURRENT_USER, v11, (const WCHAR *)L"PreviousLogoScaleFactor", &v24);
    *(_DWORD *)(a1 + 148) = v24;
    SHRegSetDWORDW(-2147483647LL, v11, L"PreviousLogoScaleFactor", *(unsigned int *)(a1 + 132));
  }
  if ( CTileCacheManager::s_IsInImmersiveDebugSession() )
  {
    v22 = L"Debug";
LABEL_34:
    s_CreateDirectory(v22);
    return (unsigned int)Error;
  }
  if ( CTileCacheManager::s_fTestMode )
  {
    v22 = L"Test";
    goto LABEL_34;
  }
  return (unsigned int)Error;
}
