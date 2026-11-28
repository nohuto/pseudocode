/*
 * XREFs of ?GetTileFromLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAUITileInfo@@@Z @ 0x180006538
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180006678 (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerListener::GetTileFromLifecycleEvent(
        TileDataLayerListener *this,
        struct IApplicationLifecycleEvent *a2,
        struct ITileInfo **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v6 = (*(__int64 (__fastcall **)(struct IApplicationLifecycleEvent *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v10);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 296LL;
    goto LABEL_4;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, struct ITileInfo **))(**((_QWORD **)this + 8) + 56LL))(
         *((_QWORD *)this + 8),
         v10,
         &pvParam,
         a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 297LL;
LABEL_4:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
      (const char *)(unsigned int)v6,
      v10);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return v7;
}
