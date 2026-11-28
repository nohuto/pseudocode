/*
 * XREFs of ?_DownloadUsingFileOperation@CLocalCopyHelper@@IEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIFileOperationProgressSink@@@Z @ 0x1802BCA2C
 * Callers:
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z @ 0x1802BC140 (-Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x1802BC270 (-GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z @ 0x1804FFEF8 (-GetLocalCopyDownloadFileOperations@@YAJPEAUHWND__@@W4LCFLAGS@@PEAPEAUIFileOperation@@@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::_DownloadUsingFileOperation(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int DownloadDestination; // esi
  __int64 v9; // rbx
  void *v10; // rcx
  unsigned int v12; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF

  v15 = 0LL;
  pv = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v15);
  DownloadDestination = CLocalCopyHelper::GetDownloadDestination(a1 + 8, a3, &v15, (LPWSTR *)&pv);
  if ( DownloadDestination >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
    DownloadDestination = GetLocalCopyDownloadFileOperations(a2, a3, &v13);
    if ( DownloadDestination >= 0 )
    {
      v9 = v13;
      DownloadDestination = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID, _QWORD))(*(_QWORD *)v13 + 128LL))(
                              v13,
                              *(_QWORD *)(a1 + 32),
                              v15,
                              pv,
                              0LL);
      if ( DownloadDestination >= 0 )
      {
        v12 = -1;
        if ( a4 )
          (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, a4, &v12);
        DownloadDestination = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
        if ( v12 != -1 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, v12);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  }
  v10 = pv;
  pv = 0LL;
  CoTaskMemFree(v10);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v15);
  return (unsigned int)DownloadDestination;
}
