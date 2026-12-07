/*
 * XREFs of xxxGetInputEvent
 * Callers:
 *     NtUserGetInputEvent
 *     NtUserMsgWaitForMultipleObjectsEx
 * Callees:
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     GetInputBits
 *     zzzWakeInputIdle
 */

__int64 __fastcall xxxGetInputEvent(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // si
  unsigned int v3; // edi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // r15
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 *v18; // rax

  v2 = a1;
  v3 = WORD1(a1);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v5 = 0LL;
  if ( CurrentThreadWin32Thread )
  {
    v6 = *CurrentThreadWin32Thread;
  }
  else
  {
    v6 = 0LL;
  }
  if ( GetInputBits(*(_QWORD *)(v6 + 480), v2, v3 & 4) )
  {
    goto LABEL_31;
  }
  v8 = *(_QWORD *)(v6 + 1360);
  if ( ((v8 & 0x400) != 0 || (v3 & 8) != 0) && (v8 & 0x200) != 0 )
  {
    goto LABEL_31;
  }
  v9 = *(_QWORD *)(v6 + 464);
  if ( *(_QWORD *)(v9 + 88) == v6
    && (*(_DWORD *)(v9 + 556) & 0x400) == 0
    && *(_QWORD *)(v9 + 96) == 1LL
    && *(_QWORD *)(v6 + 608) == 1LL
    && (v2 & 0x1C07) != 0 )
  {
    goto LABEL_31;
  }
  if ( v6 == *(_QWORD *)(W32GetUserSessionState(v9, v8, v7) + 20072)
    && ((*(_DWORD *)(v6 + 712) | *(_DWORD *)(**(_QWORD **)(v6 + 496) + 16LL)) & 0x1000) != 0 )
  {
    xxxCallHook(0LL, 0LL, 0LL, 11LL);
  }
  if ( (v2 & 0x1C0F) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v6 + 456) + 352LL) = v6;
  }
  zzzWakeInputIdle(v6);
  if ( GetInputBits(*(_QWORD *)(v6 + 480), v2, v3 & 4) )
  {
LABEL_31:
    KeSetEvent(*(PRKEVENT *)(v6 + 760), 2, 0);
  }
  else
  {
    v12 = (__int64 *)PsGetCurrentThreadWin32Thread(v11, v10);
    if ( v12 )
    {
      v13 = *v12;
    }
    else
    {
      v13 = 0LL;
    }
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v13 + 480) + 16LL), v2 | 0x2000);
    KeClearEvent(*(PRKEVENT *)(v13 + 760));
    *(_QWORD *)(*(_QWORD *)(v6 + 512) + 8LL) = 0LL;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 520), 0, 0) & 0x400) != 0
      && (int)CheckProcessForeground((struct tagTHREADINFO *)v6) < 0 )
    {
      return 0LL;
    }
  }
  v16 = *(_QWORD *)(v6 + 752);
  if ( v16 )
  {
    if ( (v2 & 7) == 7 )
    {
      goto LABEL_17;
    }
    if ( (v2 & 6) != 0 )
    {
      v18 = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v14);
      if ( v18 )
      {
        v5 = *v18;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v5 + 464) + 128LL) )
      {
LABEL_17:
        xxxUpdateInputHangInfo(0LL, 0LL);
      }
    }
  }
  return v16;
}
