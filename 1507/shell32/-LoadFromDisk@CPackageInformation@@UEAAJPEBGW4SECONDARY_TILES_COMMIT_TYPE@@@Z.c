/*
 * XREFs of ?LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803D2370
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x180028E10 (-_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ.c)
 *     ?FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z @ 0x18002A3F0 (-FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

__int64 __fastcall CPackageInformation::LoadFromDisk(__int64 a1, const wchar_t *a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // r8
  int (*v14)(void *, const unsigned __int16 *, unsigned int); // [rsp+20h] [rbp-58h]
  PCWSTR pszPathIn; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  int v17; // [rsp+40h] [rbp-38h]

  *(_DWORD *)(a1 + 136) = a3 != 0;
  *(_DWORD *)(a1 + 140) = 4 - (a3 != 2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(a1, &TileManagement_PackageInfo_LoadFromDisk_Start, a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 64);
  v8 = -1LL;
  *(_QWORD *)(a1 + 72) = -1LL;
  *(_QWORD *)(a1 + 80) = -1LL;
  do
    ++v8;
  while ( a2[v8] );
  v10 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, a2, v8, (__int64)v14, (char **)(a1 + 64));
  if ( v10 >= 0 )
  {
    v10 = CPackageInformation::_EnsurePackageTilesFolder((const unsigned __int16 **)a1);
    if ( v10 >= 0 )
    {
      v16 = a1;
      v11 = *(_QWORD *)(a1 + 152);
      v17 = a3;
      (*(void (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v11 + 32LL))(v11, &pszPathIn);
      v10 = FileEnumerator(
              pszPathIn,
              L"*.lnk",
              v12,
              0,
              (int (*)(void *, const unsigned __int16 *, unsigned int))CPackageInformation::_s_LoadFromDisk,
              &v16);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v9, &TileManagement_PackageInfo_LoadFromDisk_Stop, v10);
  return (unsigned int)v10;
}
