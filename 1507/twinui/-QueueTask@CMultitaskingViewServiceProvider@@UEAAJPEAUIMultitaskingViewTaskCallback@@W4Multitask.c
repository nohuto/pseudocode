/*
 * XREFs of ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x18009FC50
 * Callers:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18009FA9C (-_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004CA44 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_99b4b2013e46756a71150762bed8e206_@@@Z @ 0x18009F2FC (--$AddTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_99.c)
 *     _lambda_d126972908aa0587684b284515f8aef3_::__lambda_d126972908aa0587684b284515f8aef3_ @ 0x18009F5AC (_lambda_d126972908aa0587684b284515f8aef3_--__lambda_d126972908aa0587684b284515f8aef3_.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?SetActive@ForegroundStaging@@QEAAJXZ @ 0x18037FE6C (-SetActive@ForegroundStaging@@QEAAJXZ.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::QueueTask(_QWORD *a1, IUnknown *a2, char a3)
{
  _RTL_CRITICAL_SECTION *v6; // rcx
  int v7; // eax
  volatile int *v8; // rdx
  bool v9; // zf
  HWND ForegroundWindow; // rax
  int v11; // ebx
  volatile int *v12; // rdx
  int v13; // eax
  volatile int *v14; // rdx
  IUnknown *v15; // rax
  volatile int *v16; // rdx
  int v17; // eax
  volatile int *v18; // rdx
  volatile int *v19; // rdx
  volatile int *v20; // rdx
  __int64 v22; // rdx
  int v23; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-59h] BYREF
  IUnknown *v25; // [rsp+28h] [rbp-51h] BYREF
  LPSTREAM *v26; // [rsp+30h] [rbp-49h] BYREF
  IUnknown *v27; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v28[8]; // [rsp+40h] [rbp-39h] BYREF
  LPCRITICAL_SECTION v29; // [rsp+48h] [rbp-31h] BYREF
  int v30; // [rsp+50h] [rbp-29h]
  tagGUITHREADINFO pgui; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a1 == (_QWORD *)72 )
    v6 = 0LL;
  else
    v6 = (_RTL_CRITICAL_SECTION *)(a1 + 2);
  v29 = v6;
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6);
  v9 = a1[8] == 0LL;
  v30 = v7;
  if ( v9 )
  {
    v11 = -2147019873;
    v22 = 170LL;
LABEL_24:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_18;
  }
  if ( (a3 & 1) != 0 )
  {
    if ( (ForegroundWindow = GetForegroundWindow()) != 0LL
      && GetWindowThreadProcessId(ForegroundWindow, &dwProcessId)
      && dwProcessId == GetCurrentProcessId()
      || (v23 = ForegroundStaging::SetActive((ForegroundStaging *)(a1 + 17)), v11 = v23, v23 >= 0) )
    {
      pgui.cbSize = 72;
      memset_0(&pgui.flags, 0, 0x44uLL);
      if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 4) != 0 )
        SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x170,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v23);
    }
    if ( v11 < 0 )
    {
      v22 = 174LL;
      goto LABEL_24;
    }
  }
  v26 = 0LL;
  dwProcessId = 2;
  v25 = a2;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v26, v8);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v26, v12);
  v13 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          &v26,
          &GUID_0d1b8579_c52e_4207_89b3_9726ce949410,
          &v25,
          (int *)&dwProcessId);
  v11 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xB4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v13);
  }
  else
  {
    v15 = (IUnknown *)a1[8];
    v25 = 0LL;
    v27 = v15;
    dwProcessId = 2;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)&v25, v14);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)&v25, v16);
    v17 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            (LPSTREAM **)&v25,
            &GUID_537b455d_1240_433b_82af_10929138b8be,
            &v27,
            (int *)&dwProcessId);
    v11 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xB6,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v17);
    }
    else
    {
      AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v27, (const struct AgileGitPtr *)&v26);
      AgileGitPtr::AgileGitPtr((AgileGitPtr *)v28, (const struct AgileGitPtr *)&v25);
      shell::TaskScheduler::AddTask<_lambda_99b4b2013e46756a71150762bed8e206_>(a1[16], (__int64)&v27);
      lambda_d126972908aa0587684b284515f8aef3_::__lambda_d126972908aa0587684b284515f8aef3_((LPSTREAM **)&v27, v18);
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((LPSTREAM **)&v25, v19);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v26, v20);
LABEL_18:
  CThreadUseDetector::~CThreadUseDetector(&v29);
  return (unsigned int)v11;
}
