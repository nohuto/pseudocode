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
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // r15
  __int64 v8; // rsi
  _QWORD *i; // rbx
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 UserSessionState; // rax
  void *v19; // rax
  ULONG64 v20; // rbp
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  ULONG64 *v24; // rax
  char v25; // r12
  __int64 v26; // rax
  InputTransform *v27; // rdx
  unsigned int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 *v37; // rdi
  __int64 v38; // rcx
  __int64 **v39; // rax
  __int64 v40; // rax
  __int64 **v41; // rcx
  int v43; // ecx
  __int64 v44; // [rsp+20h] [rbp-78h]
  __int64 v45; // [rsp+28h] [rbp-70h]
  __int64 v46; // [rsp+30h] [rbp-68h]
  __int64 v47; // [rsp+38h] [rbp-60h]

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v7 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  for ( i = *(_QWORD **)(v8 + 1344); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(v8 + 1344) )
    {
      return 0LL;
    }
    v10 = i - 7;
    if ( (*(_DWORD *)(i - 1) & 0x1000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1327);
      continue;
    }
    v11 = v10[13];
    if ( !a1 || a1 == v11 || a1 == 1 && !v11 )
    {
      break;
    }
    while ( v11 )
    {
      LOBYTE(v4) = *(_BYTE *)(*(_QWORD *)(v11 + 40) + 31LL) & 0xC0;
      if ( (_BYTE)v4 != 64 )
      {
        break;
      }
      v11 = *(_QWORD *)(v11 + 104);
      if ( a1 == v11 )
      {
        v12 = 1;
        goto LABEL_13;
      }
    }
    v12 = 0;
LABEL_13:
    if ( v12 )
    {
      break;
    }
  }
  v13 = *((_DWORD *)v10 + 35);
  if ( *((_DWORD *)v10 + 34) == v13 )
  {
    *((_DWORD *)v10 + 34) = v13;
  }
  v15 = *(unsigned int *)(W32GetUserSessionState(v4, v11, v5, v6) + 70440);
  if ( *(_DWORD *)(v8 + 856) >= (unsigned int)v15 )
  {
    v43 = 1816;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v15, v14, v16, v17);
    v19 = (void *)Win32AllocateFromPagedLookasideList(*(_QWORD *)(UserSessionState + 17912));
    v20 = (ULONG64)v19;
    if ( v19 )
    {
      memset_0(v19, 0, 0xC0uLL);
      v23 = 8;
      if ( *(_DWORD *)(v8 + 860) != 2 )
      {
        v23 = 4;
      }
      *(_DWORD *)(v20 + 100) |= v23;
      v24 = *(ULONG64 **)(v8 + 848);
      if ( v24 )
      {
        *v24 = v20;
        *(_QWORD *)(v20 + 8) = *(_QWORD *)(v8 + 848);
      }
      else
      {
        *(_QWORD *)(v8 + 840) = v20;
        *(_QWORD *)(v8 + 872) = 0LL;
      }
      *(_QWORD *)(v8 + 848) = v20;
      ++*(_DWORD *)(v8 + 856);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        v7 = 1;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, 4LL, v21, v22);
        WPP_RECORDER_AND_TRACE_SF_qqdd(WPP_GLOBAL_Control->Logger, v7, v25, *(void **)(v26 + 70528), v44, v45, v46, v47);
      }
      v27 = (InputTransform *)v10[13];
      if ( v27 )
      {
        v28 = *(_DWORD *)(*((_QWORD *)v27 + 5) + 288LL);
      }
      else
      {
        v28 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(*(_QWORD *)(v8 + 464)) + 456) + 268LL);
      }
      if ( (v10[6] & 2) == 0 || (v29 = 280LL, !v10[4]) )
      {
        v29 = v10[4];
      }
      StoreQMessage(v20, v27, (v10[6] & 2) != 0 ? 280 : 275, v10[14], v29, 0, 0LL, 0, 0LL, 0, 0LL, v28, 0LL, 0LL);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 520), 0, 0) & 1) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v8 + 480) + 8LL), 0x108u);
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v8 + 480) + 4LL), 0x108u);
        W32GetUserSessionState(v31, v30, v32, v33);
        if ( (*(_DWORD *)(*(_QWORD *)(v8 + 480) + 16LL) & 0x108) != 0 )
        {
          KeSetEvent(*(PRKEVENT *)(v8 + 760), 2, 0);
        }
      }
      goto LABEL_34;
    }
    v43 = 8;
  }
  UserSetLastError(v43);
LABEL_34:
  if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
  {
    DecTimerCountAndClearReadyFlag((struct tagTIMER *)v10);
  }
  else
  {
    *((_DWORD *)v10 + 12) &= ~1u;
    DecTimerCount((struct tagTIMER *)v10);
  }
  v37 = v10 + 9;
  v38 = *v37;
  if ( *(__int64 **)(*v37 + 8) != v37
    || (v39 = (__int64 **)v37[1], *v39 != v37)
    || (*v39 = (__int64 *)v38,
        *(_QWORD *)(v38 + 8) = v39,
        v40 = W32GetUserSessionState(v38, v34, v35, v36) + 58672,
        v41 = *(__int64 ***)(v40 + 8),
        *v41 != (__int64 *)v40) )
  {
    __fastfail(3u);
  }
  *v37 = v40;
  v37[1] = (__int64)v41;
  *v41 = v37;
  *(_QWORD *)(v40 + 8) = v37;
  return 1LL;
}
