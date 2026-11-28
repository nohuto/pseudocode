/*
 * XREFs of ?GetIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z @ 0x1805A6F10
 * Callers:
 *     ?GetThumbnail@CStartMenuFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1805A7400 (-GetThumbnail@CStartMenuFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetIconFromLegacyShortcut(
        struct IShellItem *a1,
        const struct tagSIZE *a2,
        __int64 a3,
        struct ISharedBitmap **a4)
{
  int v7; // ebx
  __int64 v8; // rdi
  struct ISharedBitmap *v9; // rax
  struct ISharedBitmap *v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_e53665fd_f62d_4d9c_8a42_e1166e1dfc3a,
         &v12);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v8 = v12;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, struct ISharedBitmap **))(*(_QWORD *)v8 + 32LL))(
           v8,
           *a2,
           5LL,
           &v11);
    if ( v7 >= 0 )
    {
      v9 = v11;
      v11 = 0LL;
      *a4 = v9;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  return (unsigned int)v7;
}
