/*
 * XREFs of ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801E5E78
 * Callers:
 *     ?Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801E4130 (-Execute@CCachedLaunchUriRequest@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180020EB0 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x18007BD8C (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_61721fa26076f5061c2e6e130b15e197_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@AEBV_lambda_61721fa26076f5061c2e6e130b15e197_@@@Z @ 0x1801E1B1C (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_l.c)
 *     _lambda_61721fa26076f5061c2e6e130b15e197_::__lambda_61721fa26076f5061c2e6e130b15e197_ @ 0x1801E297C (_lambda_61721fa26076f5061c2e6e130b15e197_--__lambda_61721fa26076f5061c2e6e130b15e197_.c)
 *     ?InternalAddRef@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ @ 0x1801E5B2C (-InternalAddRef@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E5B94 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::LaunchFromCachedUriLaunchRequest(__int64 a1, __int64 *a2)
{
  enum PROCESS_UICONTEXT *v4; // rdx
  int CallingProcessType; // eax
  int v6; // ebx
  __int64 v7; // r8
  _DWORD v9[4]; // [rsp+30h] [rbp-21h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  int v11; // [rsp+48h] [rbp-9h]
  __int128 v12; // [rsp+50h] [rbp-1h]
  _BYTE v13[32]; // [rsp+60h] [rbp+Fh] BYREF
  int v14; // [rsp+80h] [rbp+2Fh]
  __int64 v15[4]; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  int v17; // [rsp+B8h] [rbp+67h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+6Fh] BYREF

  *a2 = 0LL;
  v18 = a1;
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalAddRef(&v18);
  v17 = 0;
  CallingProcessType = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v17, v4);
  v6 = CallingProcessType;
  if ( CallingProcessType >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 128);
    v11 = 7;
    v12 = 0LL;
    Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
      (Windows::Internal::AsyncWindowOperation *)v13,
      (const struct Windows::Internal::AsyncWindowOperation *)&v10);
    v14 = v17;
    v15[0] = a1;
    Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalAddRef(v15);
    v9[0] = 1;
    v9[1] = 128;
    v9[2] = 0;
    v6 = Windows::Internal::MakeStagedAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,_lambda_61721fa26076f5061c2e6e130b15e197_>(
           (__int64)v9,
           a2,
           v7,
           (__int64)v13);
    lambda_61721fa26076f5061c2e6e130b15e197_::__lambda_61721fa26076f5061c2e6e130b15e197_((Windows::Internal::AsyncWindowOperation *)v13);
    if ( v6 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x174,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v6);
    Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)&v10);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x151,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)CallingProcessType);
  }
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&v18);
  return (unsigned int)v6;
}
