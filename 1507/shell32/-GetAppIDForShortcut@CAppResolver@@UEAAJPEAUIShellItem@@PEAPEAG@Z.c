/*
 * XREFs of ?GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180012720
 * Callers:
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800D7CE0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800D8800 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 * Callees:
 *     ?GetAppIDForShortcutObject@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800127E0 (-GetAppIDForShortcutObject@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolver::GetAppIDForShortcut(CAppResolver *this, struct IShellItem *a2, unsigned __int16 **a3)
{
  int AppIDForShortcutObject; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  struct IShellLinkW *v10; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  AppIDForShortcutObject = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *))a2->lpVtbl->BindToHandler)(
                             a2,
                             0LL,
                             &BHID_SFUIObject,
                             &GUID_000214f9_0000_0000_c000_000000000046);
  v7 = AppIDForShortcutObject;
  if ( AppIDForShortcutObject < 0 )
  {
    v9 = 984LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)AppIDForShortcutObject,
      (int)&v10);
    goto LABEL_4;
  }
  AppIDForShortcutObject = CAppResolver::GetAppIDForShortcutObject(this, v10, a2, a3);
  v7 = AppIDForShortcutObject;
  if ( AppIDForShortcutObject < 0 )
  {
    v9 = 985LL;
    goto LABEL_7;
  }
  v7 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return v7;
}
