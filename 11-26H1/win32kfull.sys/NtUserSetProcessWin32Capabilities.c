/*
 * XREFs of NtUserSetProcessWin32Capabilities
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     W32AttachToSessionAndExecute__lambda_e69bc3e064b06eccacaab7fc72a1e15e___
 *     WPP_RECORDER_AND_TRACE_SF_
 */

NTSTATUS NtUserSetProcessWin32Capabilities(const USER_PROCESS_CAP_ENTRY *Capabilities, ULONG Count)
{
  __int64 v2; // r15
  __int64 v5; // rdx
  unsigned int *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rsi
  unsigned __int64 v9; // xmm1_8
  int v10; // r12d
  PVOID v11; // rcx
  char v12; // bl
  char v13; // r14
  __int64 v14; // rax
  ULONG v15; // eax
  unsigned int ProcessSessionId; // eax
  char v17; // bl
  char v18; // si
  __int64 v19; // rax
  ULONG v20; // eax
  char v21; // bl
  char v22; // si
  __int64 v23; // rax
  char v24; // bl
  char v25; // si
  __int64 UserSessionState; // rax
  unsigned int v27; // r14d
  PVOID *v28; // rsi
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned int *v31; // [rsp+58h] [rbp-80h] BYREF
  int v32; // [rsp+60h] [rbp-78h]
  HANDLE Handle[2]; // [rsp+68h] [rbp-70h]
  __int64 v34; // [rsp+78h] [rbp-60h]
  __m128i Destination; // [rsp+80h] [rbp-58h] BYREF
  __int64 v36; // [rsp+90h] [rbp-48h]
  _BYTE v37[64]; // [rsp+98h] [rbp-40h] BYREF
  PVOID Object; // [rsp+F8h] [rbp+20h] BYREF

  v2 = Count;
  if ( (unsigned __int8)HasTcbPrivilege() )
  {
    EnterCrit(0LL, 0LL);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v37, v5);
    v6 = (unsigned int *)Win32AllocPoolZInit(32 * v2, 1935897429LL);
    v31 = v6;
    v7 = 0LL;
    if ( v6 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v7 >= (unsigned int)v2 )
        {
          v31 = v6;
          v32 = v2;
          v7 = (unsigned int)W32AttachToSessionAndExecute__lambda_e69bc3e064b06eccacaab7fc72a1e15e_(
                               v6[2],
                               (__int64 *)&v31) != 0;
          goto LABEL_52;
        }
        v8 = 8LL * (unsigned int)v7;
        Destination = 0LL;
        v36 = 0LL;
        RtlCopyFromUser(&Destination, (volatile void *)&Capabilities[v7], 0x18uLL);
        *(__m128i *)Handle = Destination;
        v34 = v36;
        v9 = _mm_srli_si128(Destination, 8).m128i_u64[0];
        if ( (v9 & 0xFFFFFFF8) != 0
          || (v9 & 0xFFFFFFF800000000uLL) != 0
          || (v36 & 0xFFFFFFFE) != 0
          || (v36 & 0xFFFFFFFE00000000uLL) != 0 )
        {
          v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v24,
              v25,
              *(void **)(UserSessionState + 70528),
              2u,
              3u,
              0x6Bu,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
          }
          goto LABEL_40;
        }
        Object = 0LL;
        v10 = ObReferenceObjectByHandle(Handle[0], 0x200u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
        v11 = Object;
        *(_QWORD *)&v6[v8] = Object;
        if ( v10 < 0 )
        {
          v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v14 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v12,
              v13,
              *(void **)(v14 + 70528),
              2u,
              3u,
              0x6Cu,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
          }
          *(_QWORD *)&v6[v8] = 0LL;
          LODWORD(v7) = 0;
          v15 = RtlNtStatusToDosError(v10);
          UserSetLastError(v15);
          goto LABEL_52;
        }
        ProcessSessionId = PsGetProcessSessionIdEx((__int64)v11);
        v6[v8 + 2] = ProcessSessionId;
        if ( ProcessSessionId == -1 )
        {
          break;
        }
        if ( (_DWORD)v7 && ProcessSessionId != v6[8 * (unsigned int)(v7 - 1) + 2] )
        {
          v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v23 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v21,
              v22,
              *(void **)(v23 + 70528),
              2u,
              3u,
              0x6Eu,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
          }
LABEL_40:
          LODWORD(v7) = 0;
          UserSetLastError(87);
          goto LABEL_52;
        }
        *(_QWORD *)&v6[v8 + 4] = SLODWORD(Handle[1]) | (unsigned __int64)((__int64)(int)v34 << 32);
        *(_QWORD *)&v6[v8 + 6] = SHIDWORD(Handle[1]) | (unsigned __int64)((__int64)SHIDWORD(v34) << 32);
        v7 = (unsigned int)(v7 + 1);
      }
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 70528),
          2u,
          3u,
          0x6Du,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
      LODWORD(v7) = 0;
      v20 = RtlNtStatusToDosError(STATUS_INVALID_SESSION);
      UserSetLastError(v20);
    }
    else
    {
      UserSetLastError(14);
    }
LABEL_52:
    if ( v6 )
    {
      v27 = 0;
      if ( (_DWORD)v2 )
      {
        v28 = (PVOID *)v6;
        do
        {
          if ( !*v28 )
          {
            break;
          }
          ObfDereferenceObject(*v28);
          ++v27;
          v28 += 4;
        }
        while ( v27 < (unsigned int)v2 );
      }
      Win32FreePool(v6);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v37);
    UserSessionSwitchLeaveCrit(v30, v29);
    return v7;
  }
  else
  {
    UserSetLastError(5);
    return 0;
  }
}
