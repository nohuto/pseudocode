/*
 * XREFs of ?InitializeRemoteTabTipAdapter@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?Initialize@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     ?TimerRetryInitializingRemoteTabTipAdapter@TabTipAdapter@KeyboardHosting@@CAJPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VTouchKeyboardExperienceTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1InitializeRemoteTabTipAdapter@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetDesktopUniqueName@@YAXPEB_WPEA_WK@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VTouchKeyboardExperienceTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@InitializeRemoteTabTipAdapter@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 *     ?Stop@InitializeRemoteTabTipAdapter@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBGJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::InitializeRemoteTabTipAdapter(KeyboardHosting::TabTipAdapter *this)
{
  KeyboardHosting::TabTipAdapter *v1; // r14
  volatile __int32 *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  RTL_SRWLOCK *v6; // r15
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(__int64, unsigned __int64, _QWORD, _QWORD, wchar_t *, _QWORD, char *); // rdi
  int v9; // eax
  int v10; // r13d
  _QWORD *v11; // r12
  __int64 *v12; // rsi
  const unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64 (__fastcall *)(KeyboardHosting::TabTipAdapter *), KeyboardHosting::TabTipAdapter *, __int64 *); // rbx
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // [rsp+40h] [rbp-3B8h] BYREF
  _BYTE *v20; // [rsp+48h] [rbp-3B0h]
  RTL_SRWLOCK *v21; // [rsp+50h] [rbp-3A8h] BYREF
  KeyboardHosting::TabTipAdapter *v22; // [rsp+58h] [rbp-3A0h]
  RTL_SRWLOCK *v23; // [rsp+60h] [rbp-398h]
  KeyboardHosting::TabTipAdapter *v24; // [rsp+68h] [rbp-390h]
  void **v25; // [rsp+70h] [rbp-388h] BYREF
  _BYTE v26[272]; // [rsp+78h] [rbp-380h] BYREF
  volatile signed __int32 *v27; // [rsp+188h] [rbp-270h] BYREF
  _BYTE v28[48]; // [rsp+190h] [rbp-268h] BYREF
  wchar_t v29[256]; // [rsp+1C0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3F8h] [rbp+0h]

  v1 = this;
  v24 = this;
  v22 = this;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v25,
    (__int64)"InitializeRemoteTabTipAdapter");
  v25 = &TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::`vftable';
  TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::StartActivity((TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)&v25);
  v20 = (char *)v1 + 399;
  if ( std::_Atomic_storage<bool,1>::load((__int64)v1 + 399) )
  {
    TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)&v25,
      L"AlreadyInitialized",
      0);
    v25 = &TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::`vftable';
LABEL_3:
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v25);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v28);
    wil::details::shared_object<wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v27);
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v26);
    return 0LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)v1 + 44);
  if ( (unsigned int)std::_Atomic_storage<unsigned int,4>::load((unsigned int *)v1 + 44, 5LL) > 0x168 )
  {
    _InterlockedExchange(v3, 0);
    v14 = *((_QWORD *)v1 + 14);
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 96LL))(v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1 + 14);
    }
    TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::Stop(
      (TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)&v25,
      L"RetryCountMaxReached",
      -2147467260);
    v5 = -2147418113;
  }
  else
  {
    v19 = 0;
    v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, unsigned int *))(**((_QWORD **)v1 + 10) + 24LL))(
           *((_QWORD *)v1 + 10),
           &GUID_8b1dca19_456d_4f77_b1e3_0e88328842f9,
           &v19);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        990LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      memset_0(v29, 0, 0x1FEuLL);
      GetDesktopUniqueName(L"System\\RemoteTabTipAdapter", v29);
      v6 = (RTL_SRWLOCK *)((char *)v1 + 880);
      v23 = (RTL_SRWLOCK *)((char *)v1 + 880);
      AcquireSRWLockExclusive((PSRWLOCK)v1 + 110);
      v21 = (RTL_SRWLOCK *)((char *)v1 + 880);
      v7 = *((_QWORD *)v1 + 10);
      v8 = *(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, _QWORD, wchar_t *, _QWORD, char *))(*(_QWORD *)v7 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1 + 11);
      try
      {
        v9 = v8(
               v7,
               ((unsigned __int64)v1 + 8) & -(__int64)(v1 != 0LL),
               0LL,
               v19,
               v29,
               *((_QWORD *)v1 + 19),
               (char *)v1 + 88);
      }
      catch ( ... )
      {
        LODWORD(v20) = -2147418113;
        v11 = (_QWORD *)((char *)v22 + 112);
        v12 = (__int64 *)((char *)v22 + 112);
        v10 = -2147418113;
        v6 = v23;
        v1 = v24;
        goto LABEL_18;
      }
      v10 = v9;
      v11 = (_QWORD *)((char *)v1 + 112);
      v12 = (__int64 *)((char *)v1 + 112);
      if ( v9 >= 0 )
      {
        *v20 = 1;
        if ( *v11 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 96LL))(*v11);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v1 + 14);
        }
        v13 = L"Success";
        goto LABEL_11;
      }
LABEL_18:
      if ( *v12
        || (v15 = *((_QWORD *)v1 + 12),
            v16 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(KeyboardHosting::TabTipAdapter *), KeyboardHosting::TabTipAdapter *, __int64 *))(*(_QWORD *)v15 + 144LL),
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12),
            v17 = v16(v15, KeyboardHosting::TabTipAdapter::TimerRetryInitializingRemoteTabTipAdapter, v1, v12),
            v5 = v17,
            v17 >= 0) )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 96LL))(*v11);
        v5 = v17;
        if ( v17 >= 0 )
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v11 + 80LL))(*v11, 500000LL, 0LL);
          v5 = v17;
          if ( v17 >= 0 )
          {
            v13 = L"RetryTimerScheduled";
LABEL_11:
            TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::Stop(
              (TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter *)&v25,
              v13,
              v10);
            if ( v6 )
            {
              ReleaseSRWLockExclusive(v6);
            }
            v25 = &TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::`vftable';
            goto LABEL_3;
          }
          v18 = 1036LL;
        }
        else
        {
          v18 = 1035LL;
        }
      }
      else
      {
        v18 = 1032LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v17);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v21);
    }
  }
  TouchKeyboardExperienceTelemetryLogger::InitializeRemoteTabTipAdapter::~InitializeRemoteTabTipAdapter((volatile signed __int32 **)&v25);
  return v5;
}
