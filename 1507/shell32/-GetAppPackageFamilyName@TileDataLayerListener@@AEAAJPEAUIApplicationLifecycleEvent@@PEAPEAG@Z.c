/*
 * XREFs of ?GetAppPackageFamilyName@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAG@Z @ 0x1805A8638
 * Callers:
 *     ?PublishAppLifecycleWnfStateIfNecessary@TileDataLayerListener@@AEAAXPEAUIApplicationLifecycleEvent@@AEBU_WNF_STATE_NAME@@@Z @ 0x18000660C (-PublishAppLifecycleWnfStateIfNecessary@TileDataLayerListener@@AEAAXPEAUIApplicationLifecycleEve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800B8CBC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1805A8930 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerListener::GetAppPackageFamilyName(
        TileDataLayerListener *this,
        struct IApplicationLifecycleEvent *a2,
        unsigned __int16 **a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a3 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  v5 = (*(__int64 (__fastcall **)(struct IApplicationLifecycleEvent *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    pv = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 24LL))(v12, &pv);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v11 = 0LL;
      v8 = ParseAppUserModelId((const unsigned __int16 *)pv, (char **)&v11, 0LL);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v9 = 0LL;
        *a3 = v11;
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11E,
          (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
          (const char *)(unsigned int)v8,
          (int)v11);
        v9 = v11;
      }
      if ( v9 )
        CoTaskMemFree(v9);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
        (const char *)(unsigned int)v7,
        (int)v11);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v5,
      (int)v11);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  return v6;
}
