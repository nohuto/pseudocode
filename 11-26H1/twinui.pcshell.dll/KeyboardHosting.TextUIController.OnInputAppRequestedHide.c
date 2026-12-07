/*
 * XREFs of ?OnInputAppRequestedHide@TextUIController@KeyboardHosting@@QEAAJI_N@Z
 * Callers:
 *     ?Hide@TouchKeyboardExperienceManager2@@UEAAJIE@Z
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@AEAI@OnInputAppRequestedHideActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAI@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1OnInputAppRequestedHideActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTouchKeyboardViewId@TextUIViewRegistry@KeyboardHosting@@QEBA_NI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_da46c47a5a97b993d62186496e0c73cd_::__lambda_da46c47a5a97b993d62186496e0c73cd_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da46c47a5a97b993d62186496e0c73cd___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIController::OnInputAppRequestedHide(
        KeyboardHosting::TextUIController *this,
        unsigned int a2,
        char a3)
{
  unsigned int v5; // esi
  __int64 *v6; // rax
  int v7; // eax
  int v8; // edi
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v15[2]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  char v17; // [rsp+34h] [rbp-CCh]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  KeyboardHosting::TextUIController *v19; // [rsp+40h] [rbp-C0h]
  void **v20; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v21[42]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v14[0] = a2;
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued::Start<unsigned int &>(
    (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued *)v21,
    (int *)v14);
  v5 = v14[0];
  if ( KeyboardHosting::TextUIViewRegistry::IsTouchKeyboardViewId(*((RTL_SRWLOCK **)this + 12), v14[0]) )
  {
    *((_DWORD *)this + 44) = 2;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)v14, (RTL_SRWLOCK *)this + 71);
    *((_DWORD *)this + 144) = 0;
    *((_BYTE *)this + 580) = 0;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v14);
  }
  *(_QWORD *)v15 = 0LL;
  *(_QWORD *)v14 = v15;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)v14);
  v7 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((char *)this, (void **)v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v16 = v5;
    v17 = a3;
    v18 = *(_QWORD *)v15;
    if ( *(_QWORD *)v15 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v15 + 8LL))(*(_QWORD *)v15);
    }
    v19 = this;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v20,
      v21);
    v20 = &TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued::`vftable';
    v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_da46c47a5a97b993d62186496e0c73cd___(
           v12,
           v11,
           *((_DWORD *)this + 43),
           (__int64)&v16);
    lambda_da46c47a5a97b993d62186496e0c73cd_::__lambda_da46c47a5a97b993d62186496e0c73cd_((__int64)&v16);
    if ( v8 >= 0 )
    {
      v8 = 0;
      goto LABEL_11;
    }
    v9 = (unsigned int)v8;
    v10 = 616LL;
  }
  else
  {
    v9 = (unsigned int)v7;
    v10 = 595LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)v9);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued::~OnInputAppRequestedHideActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity_Queued *)v21);
  return (unsigned int)v8;
}
