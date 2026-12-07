/*
 * XREFs of ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 * Callers:
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIG@Z
 * Callees:
 *     ?GetNextChildPointerId@CTouchProcessor@@AEAAGG@Z
 *     ?GetNextPointerId@CTouchProcessor@@AEAAGXZ
 *     ?GetNextRootPointerId@CTouchProcessor@@AEAAGXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?SetNewValidState@CTouchProcessor@@QEAAHIPEAUCInputPointerNode@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     isChildPartition
 *     isRootPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

struct CInputPointerNode *__fastcall CTouchProcessor::CreateNode(
        PERESOURCE *this,
        __int16 a2,
        int a3,
        unsigned int a4,
        unsigned __int16 a5)
{
  char v9; // bl
  char v10; // dl
  char v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // rdi
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int16 NextRootPointerId; // ax
  _QWORD *v22; // r14
  unsigned int v23; // eax
  _QWORD *v24; // rax
  PERESOURCE v25; // rcx
  char *v26; // rsi
  __int64 v27; // rax
  char v28; // dl
  char v30; // di
  char v31; // si
  char v32; // dl
  char v33; // di
  char v34; // si
  __int64 v35; // rax
  char v36; // dl
  __int64 v37; // rdx
  __int64 v38; // r8
  char v39; // si
  char v40; // bp
  __int64 v41; // rax
  char v42; // dl
  __int64 UserSessionState; // rax

  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xE9u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8686);
  }
  if ( a3 == 1 || a3 != 2 && a3 != 3 && a3 != 5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v30 = 0;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(UserSessionState + 70512),
        2u,
        4u,
        0xEAu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
        a3);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v32 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v32 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xEBu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  v16 = (char *)Win32AllocPoolZInitImpl(256LL, 0x130uLL, 1885958997LL);
  if ( !v16 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v33 = 0;
    }
    v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(v35 + 70512),
        2u,
        4u,
        0xECu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v36 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v36 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xEDu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( isRootPartition(v15, v14, v17) )
  {
    NextRootPointerId = CTouchProcessor::GetNextRootPointerId(this);
  }
  else if ( isChildPartition(v19, v18, v20) )
  {
    NextRootPointerId = CTouchProcessor::GetNextChildPointerId(this, a5);
  }
  else
  {
    NextRootPointerId = CTouchProcessor::GetNextPointerId(this);
  }
  *((_WORD *)v16 + 16) = NextRootPointerId;
  *((_WORD *)v16 + 17) = a2;
  *((_DWORD *)v16 + 15) = a3;
  v22 = v16 + 16;
  *((_QWORD *)v16 + 33) = v16 + 256;
  *((_QWORD *)v16 + 32) = v16 + 256;
  *((_QWORD *)v16 + 31) = v16 + 240;
  *((_QWORD *)v16 + 30) = v16 + 240;
  *((_QWORD *)v16 + 36) = v16 + 280;
  *((_QWORD *)v16 + 35) = v16 + 280;
  *((_QWORD *)v16 + 1) = v16;
  *(_QWORD *)v16 = v16;
  *((_QWORD *)v16 + 3) = v16 + 16;
  *((_QWORD *)v16 + 2) = v16 + 16;
  v23 = *((_DWORD *)v16 + 75) & 0xFFFFE97F;
  *((_WORD *)v16 + 136) = 0;
  *((_DWORD *)v16 + 14) = 0;
  *((_DWORD *)v16 + 75) = v23 | 0x900;
  if ( !CTouchProcessor::SetNewValidState(this, a4, (struct CInputPointerNode *)v16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8746);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v39 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v39 = 0;
    }
    v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v37, v38);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        v40,
        *(void **)(v41 + 70512),
        2u,
        4u,
        0xEEu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    GreDeleteFastMutex(v16);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v42 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v42 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xEFu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( *((_DWORD *)v16 + 14) == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8755);
  }
  v24 = this + 8;
  v25 = this[8];
  if ( (PERESOURCE *)v25->SystemResourcesList.Blink != this + 8
    || (*(_QWORD *)v16 = v25,
        v26 = (char *)(this + 10),
        *((_QWORD *)v16 + 1) = v24,
        v25->SystemResourcesList.Blink = (_LIST_ENTRY *)v16,
        *v24 = v16,
        v27 = *(_QWORD *)v26,
        *(char **)(*(_QWORD *)v26 + 8LL) != v26) )
  {
    __fastfail(3u);
  }
  *v22 = v27;
  *((_QWORD *)v16 + 3) = v26;
  *(_QWORD *)(v27 + 8) = v22;
  *(_QWORD *)v26 = v22;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v28 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v28 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v28,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xF0u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  return (struct CInputPointerNode *)v16;
}
