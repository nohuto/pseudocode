/*
 * XREFs of RIMIDE_InjectGenericHidInput
 * Callers:
 *     ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 *     NtUserInjectGenericHidInput
 * Callees:
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     Feature_2226890041__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RIMLockExclusive
 *     rimProcessDeviceBufferAndStartRead
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMIDE_InjectGenericHidInput(__int64 a1, int a2, volatile void *a3, unsigned int a4)
{
  unsigned int v5; // r15d
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // ebx
  __int64 CurrentProcessWow64Process; // rax
  char v17; // bl
  char v18; // si
  void *v19; // r9
  char v20; // bl
  char v21; // si
  void *v22; // r9
  struct RIMDEV *v24; // [rsp+50h] [rbp-68h]

  v5 = 0;
  v24 = (struct RIMDEV *)((a1 + 72) & -(__int64)(a1 != 0));
  InputTraceLogging::RIM::InjectInput((__int64)v24, 1, 1);
  v6 = *(_QWORD *)(a1 + 392);
  if ( !(unsigned int)Feature_2226890041__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = *(_QWORD *)(a1 + 440);
    if ( !*(_DWORD *)(v7 + 16) )
    {
      *(_DWORD *)(v7 + 16) = 1;
    }
  }
  RIMLockExclusive((PULONG_PTR)(v6 + 104));
  if ( !*(_BYTE *)(v6 + 81) )
  {
    if ( !(unsigned int)Feature_2226890041__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = a1 + 536;
      v8 = a4;
LABEL_13:
      if ( a2 )
      {
        v15 = v8;
        CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v9, v8);
        ProbeForRead(a3, v15, CurrentProcessWow64Process != 0 ? 1 : 4);
        memmove(*(void **)(*(_QWORD *)v11 + 24LL), (const void *)a3, v15);
      }
      else
      {
        memmove(*(void **)(*(_QWORD *)v11 + 24LL), (const void *)a3, (unsigned int)v8);
      }
      RIMLockExclusive((PULONG_PTR)(v6 + 760));
      *(_DWORD *)(a1 + 312) = 0;
      *(_QWORD *)(a1 + 320) = *(unsigned __int16 *)(*(_QWORD *)v11 + 44LL);
      rimProcessDeviceBufferAndStartRead((struct RawInputManagerObject *)v6, v24, 1);
      RIMUnlockExclusive((unsigned __int64 *)(v6 + 760));
      goto LABEL_33;
    }
    v12 = *(_DWORD *)(a1 + 256);
    if ( (v12 & 4) != 0 || (v12 & 1) != 0 )
    {
      v5 = -1073741130;
      v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v8, v10) + 20504);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          v22,
          2u,
          1u,
          0xAu,
          &WPP_1f676596507330bf0f901896c5c581bd_Traceguids);
      }
    }
    else
    {
      v11 = a1 + 536;
      v13 = *(_QWORD *)(a1 + 536);
      if ( v13 )
      {
        v8 = a4;
        if ( *(unsigned __int16 *)(v13 + 44) == a4 )
        {
          v14 = *(_QWORD *)(a1 + 440);
          if ( !*(_DWORD *)(v14 + 16) )
          {
            *(_DWORD *)(v14 + 16) = 1;
          }
          goto LABEL_13;
        }
      }
      v5 = -1073741811;
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v8, v10) + 20504);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          v19,
          2u,
          1u,
          0xBu,
          &WPP_1f676596507330bf0f901896c5c581bd_Traceguids);
      }
    }
  }
LABEL_33:
  RIMUnlockExclusive((unsigned __int64 *)(v6 + 104));
  return v5;
}
