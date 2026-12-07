/*
 * XREFs of ?OnInputAppRequestedResize@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@@Z
 * Callers:
 *     ?Resize@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@@Z
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@AEAI@OnInputAppRequestedResizeActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAI@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??1OnInputAppRequestedResizeActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::__lambda_c135f4d840d78feb7ff56d499e2694e3_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c135f4d840d78feb7ff56d499e2694e3___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIController::OnInputAppRequestedResize(
        KeyboardHosting::TextUIController *this,
        int a2,
        struct tagRECT *a3)
{
  __int64 *v5; // rax
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+44h] [rbp-BCh]
  __int64 v18; // [rsp+58h] [rbp-A8h]
  KeyboardHosting::TextUIController *v19; // [rsp+60h] [rbp-A0h]
  void **v20; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v21[42]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v13 = a2;
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued::Start<unsigned int &>(
    (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued *)v21,
    &v13);
  v14 = 0LL;
  v15 = &v14;
  v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
  v6 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((char *)this, (void **)v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v16 = v13;
    v17 = (__int128)*a3;
    v18 = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
    v19 = this;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v20,
      v21);
    v20 = &TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued::`vftable';
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_c135f4d840d78feb7ff56d499e2694e3___(
           v11,
           v10,
           *((_DWORD *)this + 43),
           (__int64)&v16);
    lambda_c135f4d840d78feb7ff56d499e2694e3_::__lambda_c135f4d840d78feb7ff56d499e2694e3_((__int64)&v16);
    if ( v7 >= 0 )
    {
      v7 = 0;
      goto LABEL_9;
    }
    v8 = (unsigned int)v7;
    v9 = 671LL;
  }
  else
  {
    v8 = (unsigned int)v6;
    v9 = 627LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)v8);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued::~OnInputAppRequestedResizeActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued *)v21);
  return (unsigned int)v7;
}
