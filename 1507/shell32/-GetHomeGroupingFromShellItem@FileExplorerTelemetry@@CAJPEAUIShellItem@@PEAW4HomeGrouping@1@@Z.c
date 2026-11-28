/*
 * XREFs of ?GetHomeGroupingFromShellItem@FileExplorerTelemetry@@CAJPEAUIShellItem@@PEAW4HomeGrouping@1@@Z @ 0x180275E30
 * Callers:
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x180272CF8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall FileExplorerTelemetry::GetHomeGroupingFromShellItem(
        struct IShellItem *a1,
        enum FileExplorerTelemetry::HomeGrouping *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *(_DWORD *)a2 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v9);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v9;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v6 + 64LL))(
           v6,
           8LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v10);
    v5 = v7;
    if ( v7 >= 0 )
    {
      pvar.vt = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v10 + 40LL))(
             v10,
             &PKEY_Home_Grouping,
             &pvar);
      if ( v5 >= 0 )
      {
        if ( pvar.vt )
        {
          if ( pvar.lVal == 1 )
          {
            *(_DWORD *)a2 = 1;
          }
          else if ( pvar.lVal == 2 )
          {
            *(_DWORD *)a2 = 2;
          }
        }
        v5 = 0;
      }
      PropVariantClear(&pvar);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x426,
        (__int64)"shell\\inc\\fileexplorertelemetry.h",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x423,
      (__int64)"shell\\inc\\fileexplorertelemetry.h",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v9);
  return (unsigned int)v5;
}
