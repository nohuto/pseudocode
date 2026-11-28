/*
 * XREFs of ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1802BDAC0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x1800F1BFC (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1802BD814 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_1802BD814.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x1802BE7E0 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShellUrl::Execute(CShellUrl *this, struct IShellNavigationTarget *a2, int *a3, char a4)
{
  unsigned int v6; // esi
  __int64 v10; // r8
  struct IUnknown *v11; // r9
  unsigned int v12; // esi
  unsigned int v13; // esi
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+24h] [rbp-44h] BYREF
  struct IUnknown *v18; // [rsp+28h] [rbp-40h] BYREF

  v6 = (a4 & 1) << 17;
  if ( !a2 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6)
    || !CShellUrl::_CanUseAdvParsing(this)
    || (unsigned int)SHGetAttributesWithBindCtx(0LL, *((const ITEMIDLIST **)this + 6), v10, 671088640) )
  {
    goto LABEL_11;
  }
  if ( a3 )
    *a3 = 1;
  v11 = 0LL;
  v18 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v16 = 0;
    v17 = 64;
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
      (CSafeServiceSite **)&v18,
      &v16,
      &v17);
    v11 = v18;
  }
  v12 = CShellUrl::_PidlShellExec(this, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 6), v6, v11);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v18);
  if ( v12 )
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    v13 = *((_DWORD *)this + 26) | 0x10;
    v14 = *(_QWORD *)a2;
    if ( *((_QWORD *)this + 6) )
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, _QWORD, _QWORD))(v14 + 64))(
                             a2,
                             *((_QWORD *)this + 6),
                             v13);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, _QWORD, _QWORD))(v14 + 56))(
                             a2,
                             *((_QWORD *)this + 2),
                             v13);
  }
  return v12;
}
