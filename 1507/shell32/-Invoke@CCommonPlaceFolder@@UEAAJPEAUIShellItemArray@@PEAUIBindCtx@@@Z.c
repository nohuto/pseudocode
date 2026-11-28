/*
 * XREFs of ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18036D1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x180277B20 (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 *     ??$QueueTask@V_lambda_9b8099ae386c0de5e21722d2ded2d16e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_9b8099ae386c0de5e21722d2ded2d16e_@@@Z @ 0x18036BFFC (--$QueueTask@V_lambda_9b8099ae386c0de5e21722d2ded2d16e_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ @ 0x18036C340 (--1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ @ 0x18036DA00 (-StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CCommonPlaceFolder::Invoke(
        CCommonPlaceFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  struct FavoritesTelemetry *v4; // rax
  int AgileReference; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  int v9; // eax
  IUnknown *v10; // rbx
  IAgileReference *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  IAgileReference *v17; // [rsp+20h] [rbp-E0h] BYREF
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-D8h] BYREF
  IUnknown *pUnk; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v21[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v4 = FavoritesTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v21,
    *((_QWORD *)v4 + 1),
    (__int64)"Shell_Favorites_RibbonActivity");
  v21[0] = &FavoritesTelemetry::Shell_Favorites_RibbonActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)v21);
  if ( a2 )
  {
    v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v20);
    AgileReference = v8;
    if ( v8 < 0 )
    {
      v7 = (unsigned int)v8;
      v6 = 432LL;
      goto LABEL_5;
    }
    if ( v20 != 1 )
    {
      AgileReference = 0;
      goto LABEL_21;
    }
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pUnk);
    v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(a2, 0LL, &pUnk);
    AgileReference = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1B6,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v9);
LABEL_20:
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_21;
    }
    v17 = 0LL;
    v10 = pUnk;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v17);
    if ( !v10 )
      goto LABEL_15;
    ppAgileReference = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       v10,
                       &ppAgileReference);
    if ( AgileReference >= 0 )
    {
      v11 = v17;
      v17 = ppAgileReference;
      ppAgileReference = v11;
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppAgileReference);
    if ( AgileReference < 0 )
    {
      v12 = 443LL;
    }
    else
    {
LABEL_15:
      AgileGitPtr::AgileGitPtr((AgileGitPtr *)&ppAgileReference, (const struct AgileGitPtr *)&v17);
      AgileReference = Windows::Internal::ComTaskPool::QueueTask<_lambda_9b8099ae386c0de5e21722d2ded2d16e_>(
                         v14,
                         v13,
                         v15,
                         (const struct AgileGitPtr *)&ppAgileReference);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppAgileReference);
      if ( AgileReference >= 0 )
      {
        wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v21, 0);
        AgileReference = 0;
        goto LABEL_19;
      }
      v12 = 472LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)AgileReference);
LABEL_19:
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v17);
    goto LABEL_20;
  }
  AgileReference = -2147418113;
  v6 = 429LL;
  v7 = 2147549183LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\shell32\\placesfldr.cpp",
    (const char *)v7);
LABEL_21:
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::~Shell_Favorites_RibbonActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)v21);
  return (unsigned int)AgileReference;
}
