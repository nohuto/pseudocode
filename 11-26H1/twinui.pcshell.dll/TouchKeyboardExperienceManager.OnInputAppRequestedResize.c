/*
 * XREFs of ?OnInputAppRequestedResize@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@@Z
 * Callers:
 *     ?Resize@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@@Z
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$Start@AEAI@OnInputAppRequestedResizeActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAI@Z
 *     ??1OnInputAppRequestedResizeActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_a8f221a66139164716cdabf9a2f40f47_::_lambda_a8f221a66139164716cdabf9a2f40f47_
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::__lambda_c135f4d840d78feb7ff56d499e2694e3_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a8f221a66139164716cdabf9a2f40f47___
 */

__int64 __fastcall TouchKeyboardExperienceManager::OnInputAppRequestedResize(
        TouchKeyboardExperienceManager *this,
        int a2,
        struct tagRECT *a3)
{
  __int64 *v5; // rax
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v17[42]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[384]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v14 = a2;
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued::Start<unsigned int &>(
    (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued *)v17,
    &v14);
  v15 = 0LL;
  *(_QWORD *)v16 = &v15;
  v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)v16);
  v6 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>((__int64)this, v5);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *(_QWORD *)v16 = this;
    v10 = lambda_a8f221a66139164716cdabf9a2f40f47_::_lambda_a8f221a66139164716cdabf9a2f40f47_(
            (__int64)v18,
            &v14,
            a3,
            &v15,
            v16,
            v17);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_a8f221a66139164716cdabf9a2f40f47___(
           v12,
           v11,
           *((_DWORD *)this + 241),
           v10);
    lambda_c135f4d840d78feb7ff56d499e2694e3_::__lambda_c135f4d840d78feb7ff56d499e2694e3_((__int64)v18);
    if ( v7 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = (unsigned int)v7;
    v9 = 1455LL;
  }
  else
  {
    v8 = (unsigned int)v6;
    v9 = 1419LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)v8);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued::~OnInputAppRequestedResizeActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedResizeActivity_Queued *)v17);
  return (unsigned int)v7;
}
