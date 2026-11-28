/*
 * XREFs of ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800C67E4 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ?_ItemStateStoreExists@CAppResolver@@AEAA_NXZ @ 0x1800F9130 (-_ItemStateStoreExists@CAppResolver@@AEAA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x180138668 (-IsStartMenuEnabled@@YA_NXZ.c)
 *     Template_qq @ 0x1801386BC (Template_qq.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138F48 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z @ 0x18013A668 (-_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z.c)
 *     ?IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z @ 0x1801558C0 (-IsCacheMatchingLanguage@CAppResolver@@UEAAJPEAH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::RefreshCache(__int64 a1, unsigned int a2)
{
  unsigned int v2; // esi
  CAppResolver *v3; // r14
  int v4; // ebx
  char started; // bl
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  CAppResolver *v10; // rcx
  char v11; // al
  bool v13; // zf
  __int64 v14; // rax
  unsigned int v15; // [rsp+30h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-18h] BYREF

  v2 = a2;
  v3 = (CAppResolver *)a1;
  if ( !CAppResolver::s_fIsExplorerProcess )
    return 2147500037LL;
  v4 = 0;
  if ( (a2 & 4) != 0 )
  {
    v15 = 0;
    SHRegGetDWORDW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
      L"ResetCache",
      &v15);
    if ( v15 )
      SHRegSetDWORDW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
        L"ResetCache",
        0);
    started = IsStartMenuEnabled();
    if ( _DownloadLayoutFileByPolicyIfNecessary(started) || (v2 & 0x40) != 0 )
      v15 = 3;
    _DownloadLayoutFileByPolicyIfNecessary(started == 0);
    if ( AreImmersiveShortcutsDisabled(v7, v6, v8, v9)
      || (v13 = !CAppResolver::_ItemStateStoreExists(v10), v11 = 0, !v13) )
    {
      v11 = 1;
    }
    a1 = v15;
    if ( (v15 & 1) != 0 || (v15 & 8) != 0 || !v11 )
    {
      v2 |= 3u;
      v4 = 2;
      if ( v11 && (v15 & 8) == 0 )
      {
        *(_QWORD *)SecuritySet = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
        if ( CoCreateInstance(
               &CLSID_PersistAppItemsState,
               0LL,
               3u,
               &GUID_2312b161_02b6_470b_ae90_70e30f1075ef,
               (LPVOID *)SecuritySet) >= 0 )
        {
          v14 = **(_QWORD **)SecuritySet;
          if ( (v15 & 2) != 0 )
          {
            (*(void (__fastcall **)(_QWORD))(v14 + 48))(*(_QWORD *)SecuritySet);
            v4 = 3;
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v14 + 32))(*(_QWORD *)SecuritySet, 0LL, 1LL);
            v4 = 4;
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      }
    }
    else
    {
      SecuritySet[0] = 1;
      CAppResolver::IsCacheMatchingLanguage(v3, SecuritySet);
      if ( SecuritySet[0] )
      {
        if ( (v15 & 4) != 0 )
        {
          v2 |= 1u;
          v4 = 6;
        }
        else
        {
          v2 |= 0x100u;
          v4 = 1;
        }
      }
      else
      {
        v2 |= 1u;
        v4 = 5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    Template_qq(a1, &Shell32_AppResolver_RefreshCache_Info, v4, v2);
  return CAppResolverCacheManager::RefreshCache(*((_QWORD *)v3 + 13), v2);
}
