/*
 * XREFs of ?RegisterDevicePosture@CImmersiveWindowMessageService@@EEAAJXZ @ 0x1800D4CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180027278 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$GetActivationFactory@UIDevicePostureStatics@Input@Internal@UI@Windows@@@wil@@YA?AV?$com_ptr_t@UIDevicePostureStatics@Input@Internal@UI@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800395DC (--$GetActivationFactory@UIDevicePostureStatics@Input@Internal@UI@Windows@@@wil@@YA-AV-$com_ptr_t.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18009BB10 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@PEAVCImmersiveWindowMessageService@@P84@EAAJPEAUIDevicePosture@Input@Internal@UI@3@PEAUIDevicePostureChangedArgs@6783@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevicePostureChangedArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVCImmersiveWindowMessageService@@$$QEAP84@EAAJPEAUIDevicePosture@Input@Internal@UI@Windows@@PEAUIDevicePostureChangedArgs@6789@@Z@Z @ 0x1800F0ED4 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVDevicePosture@Input@Internal@UI@Windows@@PEAVDevi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveWindowMessageService::RegisterDevicePosture(CImmersiveWindowMessageService *this)
{
  char *v2; // r14
  _RTL_CRITICAL_SECTION *v3; // rcx
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(_QWORD, _QWORD, _QWORD); // r12
  _QWORD *v8; // rsi
  _QWORD *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  NTSTATUS v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int128 v18; // [rsp+30h] [rbp-68h] BYREF
  LPCRITICAL_SECTION v19; // [rsp+40h] [rbp-58h] BYREF
  int v20; // [rsp+48h] [rbp-50h]
  _OWORD v21[4]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int Buffer; // [rsp+A0h] [rbp+8h] BYREF
  int v24; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+20h] BYREF

  v2 = (char *)this - 104;
  v3 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 56) & -(__int64)(this != (CImmersiveWindowMessageService *)104));
  v19 = v3;
  try
  {
    v20 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v3);
    if ( !*((_QWORD *)v2 + 46) && *((_QWORD *)this + 18) )
    {
      v4 = *((unsigned int *)this + 36);
      wil::GetActivationFactory<Windows::UI::Internal::Input::IDevicePostureStatics>(&v26);
      v6 = v26;
      v7 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v26 + 48LL);
      v8 = (_QWORD *)((char *)this + 264);
      v9 = (_QWORD *)*((_QWORD *)this + 33);
      *((_QWORD *)this + 33) = 0LL;
      if ( v9 )
        (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*v9 + 16LL))(v9, v5, *v9);
      v10 = v7(v6, v4, (char *)this + 264);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x272,
          (int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
          (const char *)(unsigned int)v10);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
        CThreadUseDetector::~CThreadUseDetector(&v19);
        return v11;
      }
      *(_QWORD *)&v18 = CImmersiveWindowMessageService::OnDevicePostureChange;
      DWORD2(v18) = 0;
      v21[0] = v18;
      *(_QWORD *)&v18 = v2;
      wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::UI::Internal::Input::DevicePosture *,Windows::UI::Internal::Input::DevicePostureChangedArgs *>,CImmersiveWindowMessageService *,long (CImmersiveWindowMessageService::*)(Windows::UI::Internal::Input::IDevicePosture *,Windows::UI::Internal::Input::IDevicePostureChangedArgs *)>(
        &v25,
        &v18,
        v21);
      (*(void (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v8 + 56LL))(*v8, v25, (char *)this + 256);
      v24 = 0;
      (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v8 + 48LL))(*v8, &v24);
      LOBYTE(Buffer) = v24 == 1;
      v14 = RtlPublishWnfStateData(WNF_TMCN_ISTABLETPOSTURE, 0LL, &Buffer, 1u, 0LL);
      v15 = v14 | 0x10000000;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27D,
          (int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
          (const char *)v15);
        v16 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
        CThreadUseDetector::~CThreadUseDetector(&v19);
        return v15;
      }
      v17 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
    }
    CThreadUseDetector::~CThreadUseDetector(&v19);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x281,
                           (unsigned int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
                           v12);
  }
  return result;
}
