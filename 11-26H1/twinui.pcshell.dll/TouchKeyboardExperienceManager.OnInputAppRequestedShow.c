/*
 * XREFs of ?OnInputAppRequestedShow@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@UViewOptions@@@Z
 * Callers:
 *     ?Show@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?Destroy@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?EnablePreloadForUser@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@OnInputAppRequestedShowActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAAXII@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::_lambda_535cda81f56102f1b27ac51931f97a4c_
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::__lambda_e72e5590ade9f915f8643d64c8fb7955_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_535cda81f56102f1b27ac51931f97a4c___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TouchKeyboardExperienceManager::OnInputAppRequestedShow(__int64 a1, int a2, _OWORD *a3, __int64 a4)
{
  int v8; // ebx
  int v9; // ecx
  int v10; // eax
  __int64 *v11; // rax
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  KeyboardHosting::InputAppPreloader *v19; // rcx
  __int64 v20; // rcx
  int v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v25[42]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[432]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+2A8h]

  v23 = a2;
  v24[1] = (__int64 *)a4;
  v8 = *(_DWORD *)(a4 + 4);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v25,
    (__int64)"OnInputAppRequestedShowActivity_Queued");
  v25[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::`vftable';
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::StartActivity(
    (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued *)v25,
    a2,
    v8);
  if ( a2 == *(_DWORD *)(a1 + 604) )
  {
    *(_DWORD *)(a1 + 608) = 1;
    v9 = 1;
    while ( _InterlockedExchange((volatile __int32 *)(a1 + 832), 1) )
    {
      while ( *(_DWORD *)(a1 + 832) )
      {
        v10 = v9;
        if ( !v9 )
        {
          goto LABEL_7;
        }
        do
        {
          _mm_pause();
          --v10;
        }
        while ( v10 );
        if ( v9 >= 64 )
        {
          v9 = 64;
        }
        else
        {
LABEL_7:
          v9 *= 2;
        }
      }
    }
    *(_OWORD *)(a1 + 836) = *a3;
    *(_DWORD *)(a1 + 832) = 0;
  }
  *(_QWORD *)v22 = 0LL;
  v24[0] = (__int64 *)v22;
  v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(v24);
  v12 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>(a1, v11);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v24[0] = (__int64 *)a1;
    v15 = lambda_535cda81f56102f1b27ac51931f97a4c_::_lambda_535cda81f56102f1b27ac51931f97a4c_(
            (__int64)v26,
            &v23,
            a3,
            (const struct ViewOptions *)a4,
            (__int64 *)v22,
            v24,
            v25);
    v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_535cda81f56102f1b27ac51931f97a4c___(
            v17,
            v16,
            *(_DWORD *)(a1 + 964),
            v15);
    lambda_e72e5590ade9f915f8643d64c8fb7955_::__lambda_e72e5590ade9f915f8643d64c8fb7955_((__int64)v26);
    if ( v13 >= 0 )
    {
      v19 = *(KeyboardHosting::InputAppPreloader **)(a1 + 968);
      if ( v19 )
      {
        KeyboardHosting::InputAppPreloader::EnablePreloadForUser(v19);
      }
      v20 = *(_QWORD *)v22;
      if ( *(_QWORD *)v22 )
      {
        *(_QWORD *)v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v13 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1235LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
      v18 = *(_QWORD *)v22;
      if ( *(_QWORD *)v22 )
      {
        *(_QWORD *)v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1181LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    v14 = *(_QWORD *)v22;
    if ( *(_QWORD *)v22 )
    {
      *(_QWORD *)v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  v25[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::`vftable';
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(v25);
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)v25);
  std::vector<Geometry::CRect>::_Tidy(a4 + 32);
  return (unsigned int)v13;
}
