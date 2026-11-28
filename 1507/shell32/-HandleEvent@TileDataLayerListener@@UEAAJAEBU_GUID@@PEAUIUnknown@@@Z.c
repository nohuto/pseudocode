/*
 * XREFs of ?HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18007DC40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_93b7a352296cea6a352d01a936244cba_@@@Z @ 0x18007C3F0 (--$QueueTask@V_lambda_93b7a352296cea6a352d01a936244cba_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18007DACC (-HandleEventOnWorkerThread@TileDataLayerListener@@AEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TileDataLayerListener::HandleEvent(
        TileDataLayerListener *this,
        const struct _GUID *a2,
        struct IUnknown *a3)
{
  char *v6; // rbx
  int v7; // eax
  struct IUnknown *v9; // [rsp+38h] [rbp-18h] BYREF
  char *v10; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char *v12; // [rsp+80h] [rbp+30h] BYREF
  struct IUnknown *v13; // [rsp+90h] [rbp+40h] BYREF

  v13 = a3;
  if ( a3 )
    ((void (__fastcall *)(struct IUnknown *))a3->lpVtbl->AddRef)(a3);
  if ( this == (TileDataLayerListener *)24 )
    v6 = 0LL;
  else
    v6 = (char *)this + 8;
  v12 = v6;
  if ( v6 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
  if ( *((_BYTE *)this + 68) )
  {
    TileDataLayerListener::HandleEventOnWorkerThread((TileDataLayerListener *)((char *)this - 24), a2, a3);
  }
  else
  {
    v9 = a3;
    if ( a3 )
      ((void (__fastcall *)(struct IUnknown *))a3->lpVtbl->AddRef)(a3);
    v10 = v6;
    if ( v6 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
    v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_93b7a352296cea6a352d01a936244cba_>();
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (unsigned int)"shell\\shell32\\tiledatalayerlistener.cpp",
        (const char *)(unsigned int)v7,
        (_DWORD)this - 24);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  return 0LL;
}
