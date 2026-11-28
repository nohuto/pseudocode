/*
 * XREFs of _lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::operator() @ 0x180020C78
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x180020A50 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@.c)
 * Callees:
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x18001F2CC (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180020F98 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800210B8 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x18002111C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180022388 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801E15A0 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_1801E15A0.c)
 *     ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x1801E3544 (-CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E5B94 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::operator()(
        _QWORD *a1,
        __int64 a2,
        int a3,
        struct IUnknown *a4,
        __int64 a5,
        __int64 a6)
{
  struct IUnknown *v6; // r12
  unsigned int v7; // ebx
  __int64 v9; // rax
  char v10; // r14
  int v11; // ebx
  bool v12; // r15
  const struct _GUID *v13; // rdx
  int WindowData; // ebx
  char v15; // r10
  __int64 v16; // r8
  char v17; // r9
  int v18; // ecx
  int v20; // eax
  const WCHAR *v21; // rdx
  unsigned __int64 v22; // rax
  int v23; // [rsp+28h] [rbp-C9h]
  __int64 v24; // [rsp+38h] [rbp-B9h] BYREF
  struct IUnknown *v25; // [rsp+40h] [rbp-B1h] BYREF
  void *v26; // [rsp+48h] [rbp-A9h] BYREF
  HWND v27; // [rsp+50h] [rbp-A1h] BYREF
  __int64 v28; // [rsp+58h] [rbp-99h] BYREF
  __int64 v29; // [rsp+60h] [rbp-91h]
  __int64 v30; // [rsp+68h] [rbp-89h]
  __int64 v31; // [rsp+70h] [rbp-81h]
  __int64 v32; // [rsp+78h] [rbp-79h] BYREF
  struct IUnknown *v33; // [rsp+80h] [rbp-71h] BYREF
  _QWORD v34[5]; // [rsp+88h] [rbp-69h] BYREF
  int v35; // [rsp+B0h] [rbp-41h]
  __int64 v36; // [rsp+B8h] [rbp-39h] BYREF
  char v37; // [rsp+C0h] [rbp-31h]
  char v38; // [rsp+C1h] [rbp-30h]
  __int16 v39; // [rsp+C2h] [rbp-2Fh]
  int v40; // [rsp+C4h] [rbp-2Dh]
  char v41; // [rsp+CCh] [rbp-25h]
  __int64 v42; // [rsp+D8h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+E0h] [rbp-11h] BYREF
  HWND v44; // [rsp+F8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+4Fh]

  v42 = -2LL;
  v6 = a4;
  v25 = a4;
  v7 = a3;
  LODWORD(v29) = a2;
  v33 = a4;
  v31 = a5;
  v32 = a5;
  v9 = a6;
  v30 = a6;
  v10 = 1;
  if ( (_DWORD)a2 == 1 && a3 >= 0 )
  {
    v28 = 0LL;
    v11 = CLockScreenInterop::Initialize((CLockScreenInterop *)&v28);
    v12 = 0;
    if ( v11 < 0 )
    {
LABEL_17:
      v10 = 0;
LABEL_15:
      *(_BYTE *)(v30 + 16) = v10;
      v7 = 0;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v28);
      v9 = v30;
      a2 = (unsigned int)v29;
      return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 3, a2, v7, v9);
    }
    v27 = 0LL;
    if ( (int)Windows::Internal::AsyncWindowOperation::GetOwner(
                (Windows::Internal::AsyncWindowOperation *)(a1 + 3),
                &v27) < 0 )
    {
LABEL_9:
      if ( v11 >= 0 )
      {
        if ( v12 )
        {
          v25 = 0LL;
          LOBYTE(v24) = v24 & 0xF8 | *((_BYTE *)a1 + 20) & 1 | (2 * (a1[7] & 1));
          v44 = 0LL;
          v21 = (const WCHAR *)*a1;
          v22 = -1LL;
          do
            ++v22;
          while ( v21[v22] );
          if ( v22 > 0xFFFFFFFF )
          {
            RaiseException(0x80070216, 1u, 0, 0LL);
            JUMPOUT(0x1801AD302LL);
          }
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v21, v22 + 1, v22);
          v27 = v44;
          WindowData = Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
                         (unsigned int)&v25,
                         (unsigned int)&v33,
                         (unsigned int)&v27,
                         (unsigned int)&v24,
                         (__int64)(a1 + 1),
                         (__int64)&v32);
          v44 = 0LL;
          if ( WindowData >= 0 )
            WindowData = CLockScreenInterop::CacheLaunchRequest((CLockScreenInterop *)&v28, v25);
          Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&v25);
        }
        else
        {
          v26 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                         (Windows::Internal::AsyncWindowOperation *)(a1 + 3),
                         v13,
                         &v26);
          if ( WindowData >= 0 )
          {
            v15 = *((_BYTE *)a1 + 56);
            v16 = a1[1];
            v17 = *((_BYTE *)a1 + 20);
            v18 = *((_DWORD *)a1 + 4);
            v34[0] = *a1;
            v34[1] = v26;
            v34[2] = v31;
            v34[3] = 0LL;
            v34[4] = v16;
            v35 = v18;
            v36 = 0LL;
            v37 = v17;
            v38 = v15;
            v39 = 0;
            v40 = 0;
            v41 = 0;
            WindowData = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                           (CBrokeredLauncher::CLaunchHelper *)v34,
                           (struct Windows::Foundation::IUriRuntimeClass *)v6);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        }
        if ( WindowData >= 0 )
          goto LABEL_15;
      }
      goto LABEL_17;
    }
    if ( *a1 )
    {
      if ( v28 )
      {
        v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, HWND, void **))(*(_QWORD *)v28 + 24LL))(v28, *a1, v27, &v26);
        v11 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x26,
            (unsigned int)"shell\\inc\\lockscreenappinterop.h",
            (const char *)(unsigned int)v20,
            v23);
          goto LABEL_8;
        }
        v12 = (_DWORD)v26 != 0;
      }
      v11 = 0;
    }
LABEL_8:
    v6 = v25;
    goto LABEL_9;
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 3, a2, v7, v9);
}
