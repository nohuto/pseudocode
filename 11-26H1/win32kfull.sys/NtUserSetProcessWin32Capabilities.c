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
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // r8
  unsigned __int64 v12; // xmm1_8
  __int64 v13; // r8
  int v14; // r12d
  PVOID v15; // rcx
  char v16; // bl
  char v17; // r14
  __int64 v18; // rax
  ULONG v19; // eax
  unsigned int ProcessSessionId; // eax
  __int64 v21; // r8
  char v22; // bl
  char v23; // si
  __int64 v24; // rax
  ULONG v25; // eax
  char v26; // bl
  char v27; // si
  __int64 v28; // rax
  char v29; // bl
  char v30; // si
  __int64 UserSessionState; // rax
  unsigned int v32; // r14d
  PVOID *v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned int *v36; // [rsp+58h] [rbp-80h] BYREF
  int v37; // [rsp+60h] [rbp-78h]
  HANDLE Handle[2]; // [rsp+68h] [rbp-70h]
  __int64 v39; // [rsp+78h] [rbp-60h]
  __m128i Destination; // [rsp+80h] [rbp-58h] BYREF
  __int64 v41; // [rsp+90h] [rbp-48h]
  _BYTE v42[64]; // [rsp+98h] [rbp-40h] BYREF
  PVOID Object; // [rsp+F8h] [rbp+20h] BYREF

  v2 = Count;
  if ( (unsigned __int8)HasTcbPrivilege() )
  {
    EnterCrit(0LL, 0LL);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v42, v5, v6, v7);
    v8 = (unsigned int *)Win32AllocPoolZInit(32 * v2, 1935897429LL);
    v36 = v8;
    v9 = 0LL;
    if ( v8 )
    {
      while ( 1 )
      {
        if ( (unsigned int)v9 >= (unsigned int)v2 )
        {
          v36 = v8;
          v37 = v2;
          v9 = (unsigned int)W32AttachToSessionAndExecute__lambda_e69bc3e064b06eccacaab7fc72a1e15e_(
                               v8[2],
                               (__int64 *)&v36) != 0;
          goto LABEL_52;
        }
        v10 = 8LL * (unsigned int)v9;
        Destination = 0LL;
        v41 = 0LL;
        RtlCopyFromUser(&Destination, (volatile void *)&Capabilities[v9], 0x18uLL);
        *(__m128i *)Handle = Destination;
        v39 = v41;
        v12 = _mm_srli_si128(Destination, 8).m128i_u64[0];
        if ( (v12 & 0xFFFFFFF8) != 0
          || (v12 & 0xFFFFFFF800000000uLL) != 0
          || (v41 & 0xFFFFFFFE) != 0
          || (v41 & 0xFFFFFFFE00000000uLL) != 0 )
        {
          v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(
                                 (unsigned int)&WPP_RECORDER_INITIALIZED,
                                 (_DWORD)WPP_GLOBAL_Control,
                                 v11);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v29,
              v30,
              *(void **)(UserSessionState + 70528),
              2u,
              3u,
              0x6Bu,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
          }
          goto LABEL_40;
        }
        Object = 0LL;
        v14 = ObReferenceObjectByHandle(Handle[0], 0x200u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
        v15 = Object;
        *(_QWORD *)&v8[v10] = Object;
        if ( v14 < 0 )
        {
          v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v18 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, (_DWORD)WPP_GLOBAL_Control, v13);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v16,
              v17,
              *(void **)(v18 + 70528),
              2u,
              3u,
              0x6Cu,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
          }
          *(_QWORD *)&v8[v10] = 0LL;
          LODWORD(v9) = 0;
          v19 = RtlNtStatusToDosError(v14);
          UserSetLastError(v19);
          goto LABEL_52;
        }
        ProcessSessionId = PsGetProcessSessionIdEx((__int64)v15);
        v8[v10 + 2] = ProcessSessionId;
        if ( ProcessSessionId == -1 )
        {
          break;
        }
        if ( (_DWORD)v9 && ProcessSessionId != v8[8 * (unsigned int)(v9 - 1) + 2] )
        {
          v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v28 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, (_DWORD)WPP_GLOBAL_Control, v21);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v26,
              v27,
              *(void **)(v28 + 70528),
              2u,
              3u,
              0x6Eu,
              (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
          }
LABEL_40:
          LODWORD(v9) = 0;
          UserSetLastError(87);
          goto LABEL_52;
        }
        *(_QWORD *)&v8[v10 + 4] = SLODWORD(Handle[1]) | (unsigned __int64)((__int64)(int)v39 << 32);
        *(_QWORD *)&v8[v10 + 6] = SHIDWORD(Handle[1]) | (unsigned __int64)((__int64)SHIDWORD(v39) << 32);
        v9 = (unsigned int)(v9 + 1);
      }
      v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, (_DWORD)WPP_GLOBAL_Control, v21);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 70528),
          2u,
          3u,
          0x6Du,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
      LODWORD(v9) = 0;
      v25 = RtlNtStatusToDosError(STATUS_INVALID_SESSION);
      UserSetLastError(v25);
    }
    else
    {
      UserSetLastError(14);
    }
LABEL_52:
    if ( v8 )
    {
      v32 = 0;
      if ( (_DWORD)v2 )
      {
        v33 = (PVOID *)v8;
        do
        {
          if ( !*v33 )
          {
            break;
          }
          ObfDereferenceObject(*v33);
          ++v32;
          v33 += 4;
        }
        while ( v32 < (unsigned int)v2 );
      }
      Win32FreePool(v8);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v42);
    UserSessionSwitchLeaveCrit(v35, v34);
    return v9;
  }
  else
  {
    UserSetLastError(5);
    return 0;
  }
}
