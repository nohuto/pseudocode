/*
 * XREFs of RIMIDEGetTimeStampDelta
 * Callers:
 *     RIMIDEInjectHIDReportFromPointerInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDEValidateInjectionQpcCount
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_didi
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall RIMIDEGetTimeStampDelta(__int64 a1, POINTER_INFO *a2, unsigned int *a3)
{
  DWORD dwTime; // r14d
  __int64 v4; // rax
  UINT64 PerformanceCount; // r15
  int v6; // esi
  char v7; // di
  char v8; // bp
  __int64 v9; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // r12d
  __int64 v15; // r13
  __int64 v16; // r11
  char v17; // bp
  __int64 UserSessionState; // rax
  int v19; // eax
  unsigned int v20; // ebp
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v22; // rdx
  int v23; // eax
  char v24; // di
  char v25; // bp
  __int64 v26; // rax
  unsigned int v27; // ecx
  char v28; // r12
  char v29; // r13
  __int64 v30; // rax
  int v31; // r12d
  int v32; // eax
  __int64 v33; // rdx
  UINT64 v34; // r11
  char v35; // di
  char v36; // bp
  __int64 v37; // rax
  unsigned __int64 v38; // rax
  char v39; // r13
  __int64 v40; // rax
  __int64 v41; // [rsp+20h] [rbp-98h]
  __int64 v42; // [rsp+28h] [rbp-90h]
  __int64 v43; // [rsp+30h] [rbp-88h]
  __int64 v44; // [rsp+38h] [rbp-80h]
  __int64 v45; // [rsp+60h] [rbp-58h]
  char v46; // [rsp+C0h] [rbp+8h]
  unsigned int v47; // [rsp+C8h] [rbp+10h]
  int v49; // [rsp+D8h] [rbp+20h]

  dwTime = a2->dwTime;
  v4 = a1 + 256;
  PerformanceCount = a2->PerformanceCount;
  v6 = 1;
  if ( !a1 )
  {
    v4 = 184LL;
  }
  v47 = 1;
  if ( (*(_DWORD *)v4 & 0x80u) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 440);
    v12 = a1 + 552;
    if ( !a1 )
    {
      v12 = 480LL;
    }
    v13 = *(_QWORD *)(v11 + 48);
    v14 = *(_DWORD *)(v11 + 28);
    v49 = v14;
    v15 = *(_QWORD *)v12;
    v45 = v13;
    if ( !*(_DWORD *)(*(_QWORD *)v12 + 1024LL) )
    {
      *(_QWORD *)(v11 + 20) = 0LL;
      *(_DWORD *)(v11 + 28) = 0;
      *(_DWORD *)(v11 + 36) = 0;
      *(_QWORD *)(v11 + 40) = 0LL;
      *(_QWORD *)(v11 + 48) = 0LL;
      *(_DWORD *)(v11 + 56) = 0;
    }
    if ( dwTime && PerformanceCount
      || *(_DWORD *)(v11 + 20) && PerformanceCount
      || (v16 = *(_QWORD *)(v11 + 40)) != 0 && dwTime )
    {
      v47 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v6) = 0;
      }
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_didi(
          WPP_GLOBAL_Control->Logger,
          v6,
          v17,
          *(void **)(UserSessionState + 20504),
          v41,
          v42,
          v43,
          v44);
      }
      return v47;
    }
    if ( PerformanceCount || v16 )
    {
      v31 = 0;
      LOBYTE(v32) = RIMIDEValidateInjectionQpcCount(
                      PerformanceCount,
                      v13,
                      v15,
                      *(_DWORD *)(v15 + 1024) == 0,
                      *(_DWORD *)(v11 + 56));
      if ( !v32 )
      {
        v47 = 0;
        v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
           && WPP_GLOBAL_Control->Level >= 2u;
        v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v33);
          WPP_RECORDER_AND_TRACE_SF_ii(
            WPP_GLOBAL_Control->Logger,
            v35,
            v36,
            *(void **)(v37 + 20504),
            2u,
            1u,
            0x40u,
            (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
            PerformanceCount,
            v45);
        }
        return v47;
      }
      if ( PerformanceCount <= v34 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2913);
      }
      v38 = 10000 * (PerformanceCount - *(_QWORD *)(v11 + 40)) / gliQpcFreq.QuadPart;
      v20 = v38;
      if ( *(_DWORD *)(v15 + 1024) )
      {
        if ( (_DWORD)v38 == *(_DWORD *)(v11 + 32) )
        {
          v47 = 0;
          v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v40 = W32GetUserSessionState(0LL, 10000 * (PerformanceCount - *(_QWORD *)(v11 + 40)) % gliQpcFreq.QuadPart);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v39,
              v46,
              *(void **)(v40 + 20504),
              2u,
              1u,
              0x42u,
              (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
          }
        }
      }
      else
      {
        *(_QWORD *)(v11 + 40) = PerformanceCount;
        v20 = 0;
      }
      goto LABEL_86;
    }
    if ( *(_DWORD *)(v15 + 1024) )
    {
      v19 = 0;
    }
    else
    {
      v19 = 1;
      if ( !dwTime )
      {
LABEL_33:
        v20 = 10 * (dwTime - *(_DWORD *)(v11 + 20));
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v22 = (unsigned __int64)(10000 * (PerformanceCounter.QuadPart % gliQpcFreq.QuadPart)) % gliQpcFreq.QuadPart;
        v23 = 10000 * (PerformanceCounter.QuadPart / gliQpcFreq.QuadPart)
            + (unsigned __int64)(10000 * (PerformanceCounter.QuadPart % gliQpcFreq.QuadPart)) / gliQpcFreq.QuadPart;
        if ( *(_DWORD *)(v15 + 1024) )
        {
          if ( !v20 )
          {
            v27 = *(_DWORD *)(v11 + 32);
            v20 = v23 - *(_DWORD *)(v11 + 24);
            if ( v20 <= v27 )
            {
              if ( v27 - v20 >= 5 )
              {
                v47 = 0;
                v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 2u;
                v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v22);
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v28,
                    v29,
                    *(void **)(v30 + 20504),
                    2u,
                    1u,
                    0x41u,
                    (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
                }
              }
              else
              {
                v20 = v27 + 1;
              }
            }
          }
        }
        else
        {
          *(_DWORD *)(v11 + 20) = dwTime;
          v20 = 0;
          *(_DWORD *)(v11 + 24) = v23;
        }
        v31 = 1;
LABEL_86:
        *(_DWORD *)(v11 + 32) = v20;
        if ( v31 )
        {
          if ( !v49 || dwTime )
          {
            v6 = 0;
          }
          *(_DWORD *)(v11 + 36) = v6;
          *(_DWORD *)(v11 + 28) = dwTime;
        }
        else
        {
          if ( !v45 || PerformanceCount )
          {
            v6 = 0;
          }
          *(_DWORD *)(v11 + 56) = v6;
          *(_QWORD *)(v11 + 48) = PerformanceCount;
        }
        *a3 = v20;
        return v47;
      }
    }
    if ( (v14 || dwTime)
      && !v19
      && (!v14 && dwTime && !*(_DWORD *)(v11 + 36) || dwTime == v14 || dwTime - v14 > *(_DWORD *)(v15 + 808)) )
    {
      v47 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 20504),
          2u,
          1u,
          0x3Fu,
          (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids,
          dwTime,
          v14);
      }
      return v47;
    }
    goto LABEL_33;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = W32GetUserSessionState(WPP_GLOBAL_Control, 184LL);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v9 + 20504),
      2u,
      1u,
      0x3Du,
      (GUID *)&WPP_26179b45b54132cb3a40ff6278335eb1_Traceguids);
  }
  return 0LL;
}
