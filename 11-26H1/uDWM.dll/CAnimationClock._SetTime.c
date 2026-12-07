/*
 * XREFs of ?_SetTime@CAnimationClock@@AEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 *     ?End@CAnimationClock@@QEAAJXZ
 *     ?SetTime@CAnimationClock@@QEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi@@@details@wil@@QEAA_NXZ
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 *     ?_SetTimeToNextFrame@CAnimationClock@@AEAAJPEBT_LARGE_INTEGER@@PEAT2@@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?s_GetElapsedMillsecondsFromTime@CAnimationClock@@CA_JPEBT_LARGE_INTEGER@@@Z
 *     McTemplateU0ji_EtwEventWriteTransfer
 */

__int64 __fastcall CAnimationClock::_SetTime(union _LARGE_INTEGER *a1, int a2, const union _LARGE_INTEGER *a3)
{
  LONGLONG ElapsedMillsecondsFromTime; // rax
  __int64 v7; // r9
  int Frame; // ebx
  DWORD LowPart; // eax
  void **v10; // rcx
  CAnimationClock *v11; // rcx
  int v12; // eax
  __int64 v14; // rcx
  union _LARGE_INTEGER *v15; // r8
  union _LARGE_INTEGER *v16; // r14
  __int64 v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LONGLONG v19; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    ElapsedMillsecondsFromTime = CAnimationClock::s_GetElapsedMillsecondsFromTime(a3);
    v7 = -ElapsedMillsecondsFromTime;
    if ( ElapsedMillsecondsFromTime > 0 )
    {
      v7 = ElapsedMillsecondsFromTime;
    }
    if ( v7 > 5000 )
    {
      return (unsigned int)-2147024809;
    }
  }
  if ( !a2 )
  {
    if ( a1[10].LowPart == 1 || a1[10].LowPart == 3 )
    {
      v19 = 0LL;
      if ( a3 )
      {
        v15 = a1 + 11;
      }
      else
      {
        v15 = (union _LARGE_INTEGER *)&v19;
      }
      v16 = a1 + 11;
      Frame = CAnimationClock::_SetTimeToNextFrame((CAnimationClock *)a1, a3, v15);
      if ( Frame >= 0 )
      {
        Frame = CAnimationClock::_SetState(a1, 2LL);
        if ( !a3 )
        {
          v16->QuadPart = v19;
        }
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McTemplateU0ji_EtwEventWriteTransfer(v17, &UdwmAnimationClock_Start, (__int64)&a1[15], v16->QuadPart);
        }
      }
      return (unsigned int)Frame;
    }
    return (unsigned int)-2147019873;
  }
  if ( a2 == 1 )
  {
    LowPart = a1[10].LowPart;
    if ( LowPart == 4 || LowPart - 1 <= 2 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::GetImpl'::`2'::impl) )
      {
        v10 = (void **)&a1[14];
      }
      else
      {
        if ( !wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((union _LARGE_INTEGER *)&a1[14].QuadPart) )
        {
          goto LABEL_17;
        }
        v12 = NtDCompositionCommitSynchronizationObject(a1[14].QuadPart);
        if ( v12 < 0 )
        {
          return wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x1E9,
                   (__int64)"clientcore\\windows\\dwm\\udwm\\animationclock.cpp",
                   (const char *)(unsigned int)v12);
        }
        v10 = (void **)&a1[14];
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(v10);
LABEL_17:
      Frame = CAnimationClock::_SetTimeToNextFrame(v11, a3, a1 + 12);
      if ( Frame >= 0 )
      {
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McTemplateU0ji_EtwEventWriteTransfer(v14, &UdwmAnimationClock_Cancel, (__int64)&a1[15], a1[12].QuadPart);
        }
        return (unsigned int)CAnimationClock::_SetState(a1, 5LL);
      }
      return (unsigned int)Frame;
    }
    return (unsigned int)-2147019873;
  }
  return (unsigned int)-2147024809;
}
