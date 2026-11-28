/*
 * XREFs of ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x180020A50
 * Callers:
 *     ?_Run@?$AsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@V?$CBasicResult@E$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@AEAAXW4AsyncStage@23@J@Z @ 0x180020600 (-_Run@-$AsyncOperation@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHand.c)
 *     ?OnStart@?$AsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@V?$CBasicResult@E$0A@@Internal@3@VComTaskPoolHandler@63@UINilDelegate@63@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJXZ @ 0x180020940 (-OnStart@-$AsyncOperation@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedH.c)
 * Callees:
 *     _lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::operator() @ 0x180020C78 (_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_--operator().c)
 *     ??$CopyLocal@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180021620 (--$CopyLocal@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@W.c)
 *     ?InternalRelease@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800224D4 (-InternalRelease@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CopyLocal@UIUriRuntimeClass@Foundation@Windows@@@?$GitPtrSupportsAgile@UIUriRuntimeClass@Foundation@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180023000 (--$CopyLocal@UIUriRuntimeClass@Foundation@Windows@@@-$GitPtrSupportsAgile@UIUriRuntimeClass@Foun.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_>,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions>::Run(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rcx
  unsigned int v8; // ebx
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v10[1] = -2LL;
  if ( (int)a3 >= 0 )
    a3 = *(unsigned int *)(a1 + 8);
  v10[0] = 0LL;
  v11 = 0LL;
  if ( (int)a3 >= 0 && a2 == 1 )
  {
    v7 = (_QWORD *)(a1 + 16);
    if ( *v7 )
      a3 = (unsigned int)Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::IUriRuntimeClass>::CopyLocal<Windows::Foundation::IUriRuntimeClass>(
                           v7,
                           v10);
    else
      a3 = 0LL;
    if ( (int)a3 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) )
        a3 = (unsigned int)Windows::Internal::GitPtrSupportsAgile<Windows::System::ILauncherOptions>::CopyLocal<Windows::System::ILauncherOptions>(
                             a1 + 24,
                             &v11);
      else
        a3 = 0LL;
    }
  }
  v8 = lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::operator()(a1 + 32, a2, a3, v10[0], v11, a4);
  Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
  return v8;
}
