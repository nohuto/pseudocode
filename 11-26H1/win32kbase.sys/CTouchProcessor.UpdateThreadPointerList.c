/*
 * XREFs of ?UpdateThreadPointerList@CTouchProcessor@@QEAAXPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ApiSetEditionFindThreadPointerData
 *     ApiSetEditionUnlinkAndFreeThreadPointerData
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::UpdateThreadPointerList(
        PERESOURCE *this,
        struct tagTHREADINPUTPOINTERLIST *a2,
        unsigned __int16 a3)
{
  char v6; // dl
  char v7; // r8
  __int64 v8; // r13
  PERESOURCE *v9; // r12
  __int64 v10; // rdx
  int v11; // esi
  struct tagTHREADINPUTPOINTERLIST *v12; // rbx
  struct tagTHREADINPUTPOINTERLIST *v13; // rcx
  __int64 v14; // r15
  __int64 v15; // r14
  int v16; // eax
  __int64 v17; // r14
  _QWORD *v18; // r13
  __int64 v19; // r14
  char v20; // r8
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // r8
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  PERESOURCE *v27; // rbx
  char v28; // dl
  char v29; // r8
  char v30; // dl
  char v31; // r8
  char v32; // r8
  __int64 ThreadPointerData; // rbx
  int v34; // [rsp+54h] [rbp-25h]
  __int64 v35; // [rsp+58h] [rbp-21h]
  __int64 v36[2]; // [rsp+60h] [rbp-19h] BYREF
  char v37; // [rsp+80h] [rbp+7h]
  PERESOURCE *v38; // [rsp+88h] [rbp+Fh]

  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x6Fu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v8 = 0LL;
  v9 = this + 4;
  v36[0] = 0LL;
  v37 = 0;
  v38 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  v11 = 0;
  if ( a3 == 1 )
  {
    LOBYTE(v10) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
               && WPP_GLOBAL_Control->Level >= 5u;
    v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( (_BYTE)v10 || v32 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v32,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x70u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_87;
  }
  if ( *(struct tagTHREADINPUTPOINTERLIST **)a2 != a2 )
  {
    v35 = 0LL;
    if ( a3 )
    {
      ThreadPointerData = ApiSetEditionFindThreadPointerData((__int64)a2, a3);
      if ( !ThreadPointerData )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4881);
      }
      v8 = *(_QWORD *)(ThreadPointerData + 24);
      v35 = v8;
    }
    v12 = *(struct tagTHREADINPUTPOINTERLIST **)a2;
    if ( *(struct tagTHREADINPUTPOINTERLIST **)a2 != a2 )
    {
      v10 = 1LL;
      do
      {
        v13 = v12;
        v34 = v11++;
        v14 = (__int64)v12;
        v12 = *(struct tagTHREADINPUTPOINTERLIST **)v12;
        v15 = *((_QWORD *)v13 + 3);
        v16 = *((_DWORD *)v13 + 12);
        if ( v8 == v15 )
        {
          *((_DWORD *)v13 + 12) = v16 | 2;
        }
        else if ( (v16 & 2) != 0 )
        {
          if ( !v15 || !v8 )
          {
            goto LABEL_23;
          }
          if ( (*(_DWORD *)(v15 + 36) & 0x80u) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10674);
          }
          if ( (*(_DWORD *)(v8 + 36) & 0x80u) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10674);
          }
          if ( *(_DWORD *)(v15 + 28) != *(_DWORD *)(v8 + 28) )
          {
LABEL_23:
            v17 = *(_QWORD *)(v14 + 24);
            if ( v17 && (*(_DWORD *)(v17 + 36) & 0x80u) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10674);
            }
            if ( !ExIsResourceAcquiredSharedLite(*v9) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12764);
            }
            v18 = *(_QWORD **)v17;
            if ( *(_QWORD *)v17 == *(_QWORD *)(v17 + 8) )
            {
              if ( *v18 != v17 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12784);
              }
              if ( v18[1] != v17 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12785);
              }
              if ( *((_WORD *)v18 - 112) != *(_WORD *)(v17 + 16) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12791);
              }
              if ( *((_DWORD *)v18 - 50) == 3 && !*((_DWORD *)v18 - 55) )
              {
                goto LABEL_114;
              }
            }
            v19 = *(_QWORD *)(v14 + 24);
            if ( v19 && (*(_DWORD *)(v19 + 36) & 0x80u) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10674);
            }
            if ( !ExIsResourceAcquiredSharedLite(*v9) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12744);
            }
            if ( (*(_DWORD *)(v19 + 36) & 0x20) != 0 )
            {
LABEL_114:
              ApiSetEditionUnlinkAndFreeThreadPointerData((__int64)a2, v14);
              v11 = v34;
            }
            v8 = v35;
          }
          v10 = 1LL;
        }
      }
      while ( v12 != a2 );
    }
    if ( v11 != *((_DWORD *)a2 + 4) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4959);
    }
    LOBYTE(v10) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
               && WPP_GLOBAL_Control->Level >= 5u;
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( (_BYTE)v10 || v20 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v20,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x72u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
LABEL_87:
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v36, v10);
    goto LABEL_80;
  }
  v21 = WPP_GLOBAL_Control;
  LOBYTE(v10) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 5u;
  v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( (_BYTE)v10 || v22 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v22,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x71u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( v37 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v21, v10);
    if ( CurrentThreadWin32Thread )
    {
      v26 = *CurrentThreadWin32Thread;
    }
    else
    {
      v26 = 0LL;
    }
    *(_QWORD *)(v26 + 376) = v36[1];
    v27 = *(PERESOURCE **)(W32GetUserSessionState(v26, v24, v25) + 3248);
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v28 || v29 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x12Du,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( !ExIsResourceAcquiredSharedLite(v27[4]) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12883);
    }
    CTouchProcessor::UnreferenceMsgData(v27, v36[0], 8);
    v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v30 || v31 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x12Eu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
  }
LABEL_80:
  ExReleaseResourceAndLeaveCriticalRegion(*v38);
}
