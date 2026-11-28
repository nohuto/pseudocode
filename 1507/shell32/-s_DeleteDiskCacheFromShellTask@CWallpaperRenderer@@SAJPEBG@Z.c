/*
 * XREFs of ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x1804BC264
 * Callers:
 *     ?InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ @ 0x1804B8DA0 (-InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHCreateFileOperation @ 0x1804E9E74 (SHCreateFileOperation.c)
 */

__int64 __fastcall CWallpaperRenderer::s_DeleteDiskCacheFromShellTask(const unsigned __int16 *a1)
{
  HRESULT v1; // esi
  __int64 v2; // r8
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v1 = SHCreateItemFromParsingName(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v1 >= 0 )
  {
    v1 = SHCreateFileOperation(0LL, 1556LL, v2, &v4);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v4 + 144LL))(v4, ppv, 0LL);
      if ( v1 >= 0 )
        v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v1;
}
