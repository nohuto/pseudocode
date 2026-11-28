/*
 * XREFs of ?RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ @ 0x1800CC9F0
 * Callers:
 *     ??$MakeAndInitialize@VCMultitaskingViewServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800E40DC (--$MakeAndInitialize@VCMultitaskingViewServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800C7B48 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x1800CC8C4 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800DAD20 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Initialize@ForegroundStaging@@QEAAJXZ @ 0x1800DC01C (-Initialize@ForegroundStaging@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::RuntimeClassInitialize(IUnknown *punkSite)
{
  int inited; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // r8
  int Instance; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int128 v10; // [rsp+20h] [rbp-59h] BYREF
  __int64 v11; // [rsp+30h] [rbp-49h]
  __int64 v12; // [rsp+38h] [rbp-41h]
  __int128 v13; // [rsp+40h] [rbp-39h]
  IUnknown_vtbl *v14; // [rsp+50h] [rbp-29h]
  __int64 v15; // [rsp+58h] [rbp-21h]
  __int128 v16; // [rsp+60h] [rbp-19h]
  IUnknown_vtbl *v17; // [rsp+70h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  __int128 v19; // [rsp+80h] [rbp+7h]
  IUnknown_vtbl *v20; // [rsp+90h] [rbp+17h]
  __int64 v21; // [rsp+98h] [rbp+1Fh]
  __int128 v22; // [rsp+A0h] [rbp+27h]
  IUnknown_vtbl *v23; // [rsp+B0h] [rbp+37h]
  __int64 v24; // [rsp+B8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  inited = CObjectWithThreadUseDetection::InitApartmentId((CObjectWithThreadUseDetection *)&punkSite[11]);
  v3 = inited;
  if ( inited < 0 )
  {
    v9 = 87LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)inited);
    return v3;
  }
  inited = CMultitaskingViewServiceProvider::_InitChildServices(punkSite);
  v3 = inited;
  if ( inited < 0 )
  {
    v9 = 89LL;
    goto LABEL_10;
  }
  v11 = 0LL;
  v12 = 0LL;
  v14 = punkSite[20].__vftable;
  v15 = 0LL;
  v17 = punkSite[21].__vftable;
  v10 = *(_OWORD *)&SID_MultitaskingViewServiceProvider.Revision;
  v18 = 0LL;
  v20 = punkSite[19].__vftable;
  v13 = *(_OWORD *)&SID_AllUpView.Revision;
  v21 = 0LL;
  v23 = punkSite[22].__vftable;
  v16 = *(_OWORD *)&SID_PPIAllUpView.Revision;
  v24 = 0LL;
  v19 = *(_OWORD *)&SID_MultitaskingViewGestureHandler.Revision;
  v22 = *(_OWORD *)&SID_MultitaskingViewVisibilityService.Revision;
  inited = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)&punkSite[2],
             (const struct CImmersiveShellComponent::ISC_SERVICE *)&v10,
             5u);
  v3 = inited;
  if ( inited < 0 )
  {
    v9 = 102LL;
    goto LABEL_10;
  }
  inited = ForegroundStaging::Initialize((ForegroundStaging *)&punkSite[26]);
  v3 = inited;
  if ( inited < 0 )
  {
    v9 = 105LL;
    goto LABEL_10;
  }
  Instance = shell::TaskScheduler::CreateInstance(&stru_1805CF550, v4, v5, (struct TaskScheduler **)&punkSite[25]);
  v7 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6F,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)Instance);
  return v7;
}
