/*
 * XREFs of GetVersionDataFromVersionResource @ 0x1803B1644
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x1803B1AF0 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006C314 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1802866DC (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetVersionDataFromVersionResource(HANDLE hProcess, _QWORD *a2, _QWORD *a3)
{
  int Error; // ebx
  __int64 *v7; // rax
  __int64 v9; // [rsp+20h] [rbp-28h]
  DWORD dwSize; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  LPWSTR lpExeName; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  lpExeName = 0LL;
  dwSize = 260;
  Error = _AllocStringWorker<CTCoAllocPolicy>((__int64)hProcess, (__int64)a2, 0LL, 0x104uLL, v9, &lpExeName);
  if ( Error >= 0 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, lpExeName, &dwSize) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v11 = 0LL;
      v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v11);
      Error = SHSimpleItemFromAttributes(lpExeName, 0x80u, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v7);
      if ( Error >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(__int64, void *, _QWORD *))(*(_QWORD *)v11 + 136LL))(
                  v11,
                  &PKEY_Software_ProductVersion,
                  a2);
        if ( Error >= 0 )
          Error = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v11 + 136LL))(
                    v11,
                    &PKEY_Company,
                    a3);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    }
    CoTaskMemFree(lpExeName);
  }
  return (unsigned int)Error;
}
