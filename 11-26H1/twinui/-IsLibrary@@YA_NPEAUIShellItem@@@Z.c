/*
 * XREFs of ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802B00CC
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1802B3700 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall IsLibrary(struct IShellItem *a1)
{
  bool v2; // si
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 *v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 Buf1; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v6 = 0LL;
  QueryInterface = a1->lpVtbl->QueryInterface;
  v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v6);
  if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v4) >= 0 )
  {
    Buf1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v6 + 112LL))(
           v6,
           &PKEY_NamespaceCLSID,
           &Buf1) >= 0 )
      v2 = memcmp_0(&Buf1, &GUID_a5a3563a_5755_4a6f_854e_afa3230b199f, 0x10uLL) == 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
  return v2;
}
