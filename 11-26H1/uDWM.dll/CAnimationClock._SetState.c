/*
 * XREFs of ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 * Callers:
 *     ?_OnTimerCallback@CAnimationClock@@AEAAXXZ
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 *     ?_SetTime@CAnimationClock@@AEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 *     ?Initialize@CAnimationClock@@QEAAJU_GUID@@K@Z
 *     ?Reset@CAnimationClock@@QEAAJK@Z
 * Callees:
 *     ??0?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VAnimationClockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 *     ?_SetTime@CAnimationClock@@AEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 *     ?_SetTimer@CAnimationClock@@AEAAJK@Z
 *     ?_TriggerAnimation@CAnimationClock@@AEAAJXZ
 *     ?Destroy@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VAnimationClockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?s_GetElapsedMillsecondsFromTime@CAnimationClock@@CA_JPEBT_LARGE_INTEGER@@@Z
 *     ?StartActivity@AnimationClockStateChange@AnimationClockLoggingTelemetry@@QEAAXU_GUID@@HH@Z
 *     ?Stop@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0jdd_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAnimationClock::_SetState(__int64 a1, unsigned int a2)
{
  int v4; // r15d
  unsigned int v5; // edi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  void (__fastcall ***v9)(_QWORD, __int128 *, _QWORD); // rcx
  unsigned int v11; // r14d
  LONGLONG ElapsedMillsecondsFromTime; // rax
  LONGLONG v13; // rax
  LONGLONG v14; // rdi
  LONGLONG v15; // rcx
  struct _GUID v16; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v17; // [rsp+40h] [rbp-C0h] BYREF
  void **v18; // [rsp+50h] [rbp-B0h] BYREF
  char v19[272]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v20; // [rsp+168h] [rbp+68h] BYREF
  char v21[48]; // [rsp+170h] [rbp+70h] BYREF

  v4 = 0;
  v5 = -1;
  if ( a2 == 1 )
  {
    v5 = *(_DWORD *)(a1 + 136);
    goto LABEL_25;
  }
  if ( a2 == 2 )
  {
    if ( *(_QWORD *)(a1 + 88) )
    {
      ElapsedMillsecondsFromTime = CAnimationClock::s_GetElapsedMillsecondsFromTime((const union _LARGE_INTEGER *)(a1 + 88));
      if ( ElapsedMillsecondsFromTime > 0 )
      {
        v5 = ElapsedMillsecondsFromTime;
      }
    }
    else
    {
      v5 = 0;
    }
  }
  else if ( a2 != 3 )
  {
    if ( a2 != 4 )
    {
      if ( a2 == 5 || a2 == 6 )
      {
        v5 = 1000;
      }
      else if ( a2 != 7 )
      {
        return (unsigned int)-2147418113;
      }
      goto LABEL_8;
    }
    v5 = *(_DWORD *)(a1 + 140);
    v4 = CAnimationClock::_TriggerAnimation((CAnimationClock *)a1);
    if ( *(_QWORD *)(a1 + 88) )
    {
      v13 = CAnimationClock::s_GetElapsedMillsecondsFromTime((const union _LARGE_INTEGER *)(a1 + 88));
      v14 = *(unsigned int *)(a1 + 140);
      v15 = -v13;
      if ( v13 > 0 )
      {
        v15 = v13;
      }
      if ( v15 >= v14 )
      {
        v5 = 0;
      }
      else
      {
        v5 = v14 - v13;
      }
    }
LABEL_25:
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
  }
LABEL_8:
  v6 = *(_DWORD *)(a1 + 80);
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v18,
    (__int64)"AnimationClockStateChange");
  v18 = &AnimationClockLoggingTelemetry::AnimationClockStateChange::`vftable';
  v16 = *(struct _GUID *)(a1 + 120);
  AnimationClockLoggingTelemetry::AnimationClockStateChange::StartActivity(
    (AnimationClockLoggingTelemetry::AnimationClockStateChange *)&v18,
    &v16,
    v6,
    a2);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0jdd_EtwEventWriteTransfer(v8, v7, a1 + 120, *(_DWORD *)(a1 + 80), a2);
  }
  *(_DWORD *)(a1 + 80) = a2;
  if ( *(_QWORD *)(a1 + 72) )
  {
    *(_QWORD *)&v16.Data1 = a1 + 24;
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
    v9 = *(void (__fastcall ****)(_QWORD, __int128 *, _QWORD))(a1 + 72);
    v17 = *(_OWORD *)(a1 + 120);
    (**v9)(v9, &v17, a2);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  }
  if ( a2 == *(_DWORD *)(a1 + 80) )
  {
    if ( v5 != -1 )
    {
      v4 = CAnimationClock::_SetTimer((CAnimationClock *)a1, v5);
    }
    if ( v4 >= 0 )
    {
      v11 = a2 - 2;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          v4 = CAnimationClock::_SetTime((union _LARGE_INTEGER *)a1, 0, 0LL);
        }
      }
      else if ( v5 == -1 )
      {
        CAnimationClock::_SetState(a1, 4LL);
      }
    }
  }
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v18, v4);
  v18 = &AnimationClockLoggingTelemetry::AnimationClockStateChange::`vftable';
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v18);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v21);
  wil::details::shared_object<wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AnimationClockLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v20);
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AnimationClockLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AnimationClockLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v19);
  return (unsigned int)v4;
}
