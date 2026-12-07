/*
 * XREFs of ?End@CAnimationClock@@QEAAJXZ
 * Callers:
 *     ?OnEndAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@@Z
 * Callees:
 *     ??$Start@AEAU_GUID@@AEAJ@EndAnimationClock@AnimationClockLoggingTelemetry@@SA?AV01@AEAU_GUID@@AEAJ@Z
 *     ??1?$ActivityData@VAnimationClockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_SetTime@CAnimationClock@@AEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 *     ?Destroy@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VAnimationClockLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     McTemplateU0ji_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAnimationClock::End(CAnimationClock *this)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  volatile signed __int32 *v3; // rsi
  __int64 v4; // rcx
  unsigned int v5; // ebp
  int v6; // ebx
  char *v8; // [rsp+20h] [rbp-188h]
  void **v9; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v10[272]; // [rsp+38h] [rbp-170h] BYREF
  volatile signed __int32 *v11; // [rsp+148h] [rbp-60h] BYREF
  _BYTE v12[48]; // [rsp+150h] [rbp-58h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  v8 = (char *)this + 24;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v3 = (volatile signed __int32 *)((char *)this + 144);
  AnimationClockLoggingTelemetry::EndAnimationClock::Start<_GUID &,long &>(
    (AnimationClockLoggingTelemetry::EndAnimationClock *)&v9,
    (struct _GUID *)((char *)this + 120),
    (int *)this + 36);
  v5 = -2147019873;
  if ( *((_DWORD *)this + 20) == 1 )
  {
    v6 = _InterlockedDecrement(v3);
    if ( v6 < 0 )
    {
      _InterlockedIncrement(v3);
    }
    else
    {
      v5 = 0;
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0ji_EtwEventWriteTransfer(v4, &UdwmAnimationClock_End, (__int64)this + 120, v6, v8);
      }
      if ( (*((_DWORD *)this + 34) != -1 || *((_DWORD *)this + 35)) && !v6 )
      {
        v5 = CAnimationClock::_SetTime((union _LARGE_INTEGER *)this, 0, 0LL);
      }
    }
  }
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v9, v5);
  v9 = &AnimationClockLoggingTelemetry::EndAnimationClock::`vftable';
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v9);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
  wil::details::shared_object<wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AnimationClockLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v11);
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AnimationClockLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AnimationClockLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v10);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v5;
}
