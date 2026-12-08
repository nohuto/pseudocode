/*
 * XREFs of DoTimer
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?DecTimerCount@@YAXPEAUtagTIMER@@@Z
 *     ?DecTimerCountAndClearReadyFlag@@YAXPEAUtagTIMER@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtiKbdFromQ
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_qqdd
 */

__int64 __fastcall DoTimer(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  char v5; // r15
  __int64 v6; // rsi
  _QWORD *i; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  void *v15; // rax
  ULONG64 v16; // rbp
  int v17; // eax
  ULONG64 *v18; // rax
  char v19; // r12
  __int64 v20; // rax
  InputTransform *v21; // rdx
  unsigned int v22; // r9d
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 *v27; // rdi
  __int64 v28; // rcx
  __int64 **v29; // rax
  __int64 v30; // rax
  __int64 **v31; // rcx
  int v33; // ecx
  __int64 v34; // [rsp+20h] [rbp-78h]
  __int64 v35; // [rsp+28h] [rbp-70h]
  __int64 v36; // [rsp+30h] [rbp-68h]
  __int64 v37; // [rsp+38h] [rbp-60h]

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v5 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  for ( i = *(_QWORD **)(v6 + 1344); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(v6 + 1344) )
    {
      return 0LL;
    }
    v8 = i - 7;
    if ( (*(_DWORD *)(i - 1) & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1327);
      continue;
    }
    v9 = v8[13];
    if ( !a1 || a1 == v9 || a1 == 1 && !v9 )
    {
      break;
    }
    while ( v9 )
    {
      LOBYTE(v4) = *(_BYTE *)(*(_QWORD *)(v9 + 40) + 31LL) & 0xC0;
      if ( (_BYTE)v4 != 64 )
      {
        break;
      }
      v9 = *(_QWORD *)(v9 + 104);
      if ( a1 == v9 )
      {
        v10 = 1;
        goto LABEL_13;
      }
    }
    v10 = 0;
LABEL_13:
    if ( v10 )
    {
      break;
    }
  }
  v11 = *((_DWORD *)v8 + 35);
  if ( *((_DWORD *)v8 + 34) == v11 )
  {
    *((_DWORD *)v8 + 34) = v11;
  }
  v13 = *(unsigned int *)(W32GetUserSessionState(v4, v9) + 70440);
  if ( *(_DWORD *)(v6 + 856) >= (unsigned int)v13 )
  {
    v33 = 1816;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v13, v12);
    v15 = (void *)Win32AllocateFromPagedLookasideList(*(_QWORD *)(UserSessionState + 17912));
    v16 = (ULONG64)v15;
    if ( v15 )
    {
      memset_0(v15, 0, 0xC0uLL);
      v17 = 8;
      if ( *(_DWORD *)(v6 + 860) != 2 )
      {
        v17 = 4;
      }
      *(_DWORD *)(v16 + 100) |= v17;
      v18 = *(ULONG64 **)(v6 + 848);
      if ( v18 )
      {
        *v18 = v16;
        *(_QWORD *)(v16 + 8) = *(_QWORD *)(v6 + 848);
      }
      else
      {
        *(_QWORD *)(v6 + 840) = v16;
        *(_QWORD *)(v6 + 872) = 0LL;
      }
      *(_QWORD *)(v6 + 848) = v16;
      ++*(_DWORD *)(v6 + 856);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v5 = 1;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, 4LL);
        WPP_RECORDER_AND_TRACE_SF_qqdd(WPP_GLOBAL_Control->Logger, v5, v19, *(void **)(v20 + 70528), v34, v35, v36, v37);
      }
      v21 = (InputTransform *)v8[13];
      if ( v21 )
      {
        v22 = *(_DWORD *)(*((_QWORD *)v21 + 5) + 288LL);
      }
      else
      {
        v22 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(v6 + 464)) + 456) + 268LL);
      }
      if ( (v8[6] & 2) == 0 || (v23 = 280LL, !v8[4]) )
      {
        v23 = v8[4];
      }
      StoreQMessage(v16, v21, (v8[6] & 2) != 0 ? 280 : 275, v8[14], v23, 0, 0LL, 0, 0LL, 0, 0LL, v22, 0LL, 0LL);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 520), 0, 0) & 1) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 480) + 8LL), 0x108u);
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 480) + 4LL), 0x108u);
        W32GetUserSessionState(v25, v24);
        if ( (*(_DWORD *)(*(_QWORD *)(v6 + 480) + 16LL) & 0x108) != 0 )
        {
          KeSetEvent(*(PRKEVENT *)(v6 + 760), 2, 0);
        }
      }
      goto LABEL_34;
    }
    v33 = 8;
  }
  UserSetLastError(v33);
LABEL_34:
  if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    DecTimerCountAndClearReadyFlag((struct tagTIMER *)v8);
  }
  else
  {
    *((_DWORD *)v8 + 12) &= ~1u;
    DecTimerCount((struct tagTIMER *)v8);
  }
  v27 = v8 + 9;
  v28 = *v27;
  if ( *(__int64 **)(*v27 + 8) != v27
    || (v29 = (__int64 **)v27[1], *v29 != v27)
    || (*v29 = (__int64 *)v28,
        *(_QWORD *)(v28 + 8) = v29,
        v30 = W32GetUserSessionState(v28, v26) + 58672,
        v31 = *(__int64 ***)(v30 + 8),
        *v31 != (__int64 *)v30) )
  {
    __fastfail(3u);
  }
  *v27 = v30;
  v27[1] = (__int64)v31;
  *v31 = v27;
  *(_QWORD *)(v30 + 8) = v27;
  return 1LL;
}
