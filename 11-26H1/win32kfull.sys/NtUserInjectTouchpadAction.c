/*
 * XREFs of NtUserInjectTouchpadAction
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     EditionIsRIMInjectionBlocked
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

__int64 __fastcall NtUserInjectTouchpadAction(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax
  int v8; // edx
  int v9; // ecx
  int v10; // esi
  __int64 v11; // r8
  char v12; // di
  __int64 v13; // rax
  ULONG v14; // ecx
  char v15; // di
  __int64 v16; // rax
  char v17; // di
  __int64 v18; // rax
  char v19; // di
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // r8
  char v23; // di
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // ecx
  NTSTATUS v27; // edi
  __int64 v28; // r8
  char v29; // si
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v34; // [rsp+40h] [rbp-48h]
  __int64 v35; // [rsp+A0h] [rbp+18h] BYREF
  const char **v36; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 1LL;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      0x14u,
      0x23u,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
      a1,
      a2);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v36, "InjectTouchpadAction", 0LL);
  v35 = 0LL;
  EnterCrit(0LL, 0LL);
  v10 = RawInputManagerDeviceObjectResolveHandle(a1, 3LL, 1LL, (__int64)&v35);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(v9, (_DWORD)WPP_GLOBAL_Control, v11);
      LODWORD(v34) = v10;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v12,
        *(void **)(v13 + 70528),
        2u,
        0x14u,
        0x24u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v34);
    }
    v14 = 6;
    goto LABEL_61;
  }
  if ( (*(_DWORD *)(v35 + 240) & 0x2000) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v8, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v15,
        *(void **)(v16 + 70528),
        2u,
        0x14u,
        0x25u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
LABEL_26:
    v14 = 87;
    goto LABEL_61;
  }
  if ( (*(_DWORD *)(v35 + 256) & 0x80u) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v8, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v17,
        *(void **)(v18 + 70528),
        2u,
        0x14u,
        0x26u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_26;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v35 + 552) + 24LL) != 7 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v8, v11);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v19,
        *(void **)(v20 + 70528),
        2u,
        0x14u,
        0x27u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_26;
  }
  if ( (unsigned int)EditionIsRIMInjectionBlocked(v35 + 72, v8, v11) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v21, v22);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v23,
        *(void **)(v24 + 70528),
        2u,
        0x14u,
        0x28u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v14 = 5;
  }
  else
  {
    v27 = CPTPProcessor::InjectTouchpadAction(v35, a2);
    if ( v27 >= 0 )
    {
      goto LABEL_62;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(v26, (_DWORD)WPP_GLOBAL_Control, v28);
      LODWORD(v34) = v27;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v29,
        *(void **)(v30 + 70528),
        2u,
        0x14u,
        0x29u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v34);
    }
    v14 = RtlNtStatusToDosError(v27);
  }
LABEL_61:
  UserSetLastError(v14);
  v4 = 0LL;
LABEL_62:
  v31 = v35;
  if ( v35 )
  {
    RawInputManagerDeviceObjectDereference(v35);
  }
  UserSessionSwitchLeaveCrit(v31, v25);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v36, v32);
  return v4;
}
