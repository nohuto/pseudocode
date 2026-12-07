/*
 * XREFs of ?InitiateWaitForInjectionCompletion@CMouseProcessor@@QEAA_NP6AXXZ@Z
 * Callers:
 *     InitiateWaitForInjectionCompletion
 * Callees:
 *     ?GetItemForWrite@CMouseQueue@CMouseProcessor@@QEAAPEAURawMouseEvent@2@W4GetItemPolicy@12@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionInitiateMouseEventProcessing
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsEditionComputeInjectorUIPISupported
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CMouseProcessor::InitiateWaitForInjectionCompletion(CMouseProcessor *this, void (*a2)(void))
{
  struct W32_PUSH_LOCK *v2; // r14
  char v5; // di
  _WORD *v6; // rax
  __int64 v7; // rdx
  char v8; // bl
  char v9; // si
  __int64 UserSessionState; // rax
  __int128 v11; // xmm6
  char v12; // r15
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  int v17; // esi
  _WORD *v18; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  int v20; // eax
  __int128 v22; // [rsp+40h] [rbp-58h]
  int v23; // [rsp+50h] [rbp-48h]

  v2 = (CMouseProcessor *)((char *)this + 3520);
  v5 = 0;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 440);
  if ( *((_WORD *)this + 1757) )
  {
    v6 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 0);
    if ( v6 )
    {
      *((_QWORD *)v6 + 26) = a2;
      v5 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v8 = 0;
      }
      v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v8,
          v9,
          *(void **)(UserSessionState + 70512),
          3u,
          6u,
          0x12u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
    }
  }
  W32ReleasePushLockExclusiveEx(v2);
  if ( !v5 )
  {
    v11 = 0LL;
    v12 = 0;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      goto LABEL_17;
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
    v16 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v16 = v15 & CurrentProcessWin32Process;
    }
    if ( (int)IsEditionComputeInjectorUIPISupported(v15) < 0 )
    {
LABEL_17:
      v17 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    }
    else
    {
      v12 = 1;
      v17 = *(int *)(v16 + 12) < 0;
      HIDWORD(v22) = v17;
      *(_QWORD *)&v22 = *(_QWORD *)(v16 + 304);
      DWORD2(v22) = *(_DWORD *)(v16 + 312);
      v11 = v22;
    }
    W32AcquirePushLockExclusiveEx((PULONG_PTR)v2);
    v18 = CMouseProcessor::CMouseQueue::GetItemForWrite((CMouseProcessor *)((char *)this + 56), 1);
    if ( v18 )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      *(_QWORD *)(v18 + 26) = 0LL;
      *((LARGE_INTEGER *)v18 + 12) = PerformanceCounter;
      v20 = 2;
      *((_DWORD *)v18 + 30) = 2;
      if ( v12 && v17 )
      {
        v20 = 1;
      }
      *((_DWORD *)v18 + 31) = v20;
      *((_DWORD *)v18 + 32) = 32896;
      if ( v12 )
      {
        LOBYTE(v23) = 1;
        *(_OWORD *)(v18 + 76) = v11;
        *((_DWORD *)v18 + 42) = v23;
      }
      *((_QWORD *)v18 + 26) = a2;
      v5 = 1;
    }
    W32ReleasePushLockExclusiveEx(v2);
    if ( v5 )
    {
      ApiSetEditionInitiateMouseEventProcessing(0LL, 1u);
    }
  }
  return v5;
}
