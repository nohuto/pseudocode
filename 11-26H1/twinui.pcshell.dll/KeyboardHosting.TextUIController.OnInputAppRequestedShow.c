/*
 * XREFs of ?OnInputAppRequestedShow@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@UTextUIViewOptions@2@@Z
 * Callers:
 *     ?Show@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@AEAII@OnInputAppRequestedShowActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAI$$QEAI@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1OnInputAppRequestedShowActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTouchKeyboardViewId@TextUIViewRegistry@KeyboardHosting@@QEBA_NI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::__lambda_e72e5590ade9f915f8643d64c8fb7955_
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::_lambda_e72e5590ade9f915f8643d64c8fb7955_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e72e5590ade9f915f8643d64c8fb7955___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TextUIController::OnInputAppRequestedShow(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 *v7; // rax
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v17; // [rsp+48h] [rbp-B8h] BYREF
  int v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h]
  volatile signed __int32 *v20[42]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[432]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  v16 = a2;
  v19 = a4;
  LODWORD(v17) = *(_DWORD *)(a4 + 4);
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::Start<unsigned int &,unsigned int>(
    (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued *)v20,
    (int *)&v16,
    (int *)&v17);
  if ( KeyboardHosting::TextUIViewRegistry::IsTouchKeyboardViewId(*(RTL_SRWLOCK **)(a1 + 96), v16) )
  {
    *(_DWORD *)(a1 + 176) = 1;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v17, (RTL_SRWLOCK *)(a1 + 568));
    *(_OWORD *)(a1 + 584) = *a3;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v17);
  }
  *(_QWORD *)v18 = 0LL;
  v17 = (__int64 *)v18;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
  v8 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((char *)a1, (void **)v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v17 = (__int64 *)a1;
    v12 = lambda_e72e5590ade9f915f8643d64c8fb7955_::_lambda_e72e5590ade9f915f8643d64c8fb7955_(
            (__int64)v21,
            &v16,
            a3,
            a4,
            (__int64 *)v18,
            &v17,
            v20);
    v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_e72e5590ade9f915f8643d64c8fb7955___(
           v14,
           v13,
           *(_DWORD *)(a1 + 172),
           v12);
    lambda_e72e5590ade9f915f8643d64c8fb7955_::__lambda_e72e5590ade9f915f8643d64c8fb7955_((__int64)v21);
    if ( v9 >= 0 )
    {
      v9 = 0;
      goto LABEL_9;
    }
    v10 = (unsigned int)v9;
    v11 = 575LL;
  }
  else
  {
    v10 = (unsigned int)v8;
    v11 = 507LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)v10);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::~OnInputAppRequestedShowActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued *)v20);
  std::vector<Geometry::CRect>::_Tidy(a4 + 32);
  return (unsigned int)v9;
}
