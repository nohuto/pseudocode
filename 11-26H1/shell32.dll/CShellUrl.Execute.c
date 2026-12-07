/*
 * XREFs of ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellUrl::Execute(CShellUrl *this, struct IShellNavigationTarget *a2, int *a3, char a4)
{
  struct IBindCtx *v9; // r8
  struct IUnknown *v10; // r9
  unsigned int v11; // esi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-48h] BYREF
  int v17; // [rsp+24h] [rbp-44h] BYREF
  struct IUnknown *v18; // [rsp+28h] [rbp-40h] BYREF

  if ( !a2 )
  {
    return 2147942487LL;
  }
  if ( !*((_QWORD *)this + 6)
    || !CShellUrl::_CanUseAdvParsing(this)
    || (unsigned int)SHGetAttributesWithBindCtx(0LL, *((const ITEMIDLIST **)this + 6), v9, 671088640) )
  {
    goto LABEL_11;
  }
  if ( a3 )
  {
    *a3 = 1;
  }
  v10 = 0LL;
  v18 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v16 = 64;
    v17 = 0;
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
      (__int64 *)&v18,
      &v17,
      &v16);
    v10 = v18;
  }
  v11 = CShellUrl::_PidlShellExec(
          this,
          *((const struct _ITEMIDLIST_ABSOLUTE **)this + 6),
          (unsigned __int8)(a4 & 1) << 17,
          v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  if ( v11 )
  {
LABEL_11:
    if ( a3 )
    {
      *a3 = 0;
    }
    v12 = *((_DWORD *)this + 26) | 0x10u;
    v13 = *((_QWORD *)this + 6);
    v14 = *(_QWORD *)a2;
    if ( v13 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, __int64, __int64))(v14 + 64))(
                             a2,
                             v13,
                             v12);
    }
    else
    {
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, _QWORD, __int64))(v14 + 56))(
                             a2,
                             *((_QWORD *)this + 2),
                             v12);
    }
  }
  return v11;
}
