/*
 * XREFs of ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ @ 0x1800E97D0
 * Callers:
 *     ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ @ 0x18044B600 (-CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30F8 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall RetailDemoHost::PerformDelayedInitialization(RetailDemoHost *this)
{
  int v3; // eax
  int v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rsi
  void **GITSitePtr; // rax
  volatile int *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  void *v12; // [rsp+48h] [rbp+10h] BYREF

  if ( !*((_QWORD *)this + 11) )
    return 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v11);
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 11))(
         *((_QWORD *)this + 11),
         &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
         &v11);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v7 = v11;
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((RetailDemoHost *)((char *)this - 32), &v12);
    v4 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v7 + 24LL))(v7, *GITSitePtr);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v12, v9);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v11);
      return 0LL;
    }
    v5 = (unsigned int)v4;
    v6 = 82LL;
  }
  else
  {
    v5 = (unsigned int)v3;
    v6 = 81LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    (const char *)v5);
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v11);
  return (unsigned int)v4;
}
