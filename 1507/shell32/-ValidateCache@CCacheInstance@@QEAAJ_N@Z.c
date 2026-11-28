/*
 * XREFs of ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800A661C
 * Callers:
 *     ?_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ @ 0x1800A69F8 (-_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ.c)
 * Callees:
 *     ?_ValidateCacheObject@CCacheInstance@@AEAAJXZ @ 0x1800A6160 (-_ValidateCacheObject@CCacheInstance@@AEAAJXZ.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800C6A2C (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z @ 0x18059FEF4 (--$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z.c)
 */

__int64 __fastcall CCacheInstance::ValidateCache(CCacheInstance *this, char a2)
{
  __int64 v2; // r14
  unsigned int v5; // edi
  _DWORD *v6; // rcx
  int v7; // eax
  _DWORD *v8; // rdx
  int v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+24h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *((_QWORD *)this + 1);
  v5 = -2147467259;
  if ( !v2 )
    return v5;
  v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 56LL))(*((_QWORD *)this + 1));
  if ( v11 && v11 < *(_DWORD *)(*((_QWORD *)this + 4) + 12LL) )
  {
LABEL_12:
    SHRegSetDWORDW(
      -2147483647LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
      L"ResetCache",
      1LL);
    v8 = (_DWORD *)*((_QWORD *)this + 4);
    BYTE1(v10) = v8[2] == 26;
    LOBYTE(v10) = *v8 == 11316224;
    ((void (__fastcall *)(unsigned int *, _DWORD *, int *, char *))AppResolverTelemetry::ARCManager_InvalidCacheDetected<unsigned long &,unsigned long const &,bool,bool>)(
      &v11,
      v8 + 3,
      &v10,
      (char *)&v10 + 1);
    AppResolverTraceInfo((wchar_t *)L"-ARC: Detected invalid cache. Will force rebuilding cache.");
    return v5;
  }
  v6 = (_DWORD *)*((_QWORD *)this + 4);
  v5 = 0;
  v11 = v6[3];
  if ( *v6 != 11316224 || v6[2] != 26 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x609,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)0x80004005LL,
      v10);
    v5 = -2147467259;
    goto LABEL_12;
  }
  if ( a2 )
  {
    v7 = CCacheInstance::_ValidateCacheObject(this);
    v5 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x60D,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v7,
        v10);
    if ( (v5 & 0x80000000) != 0 )
      goto LABEL_12;
  }
  return v5;
}
