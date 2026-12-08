/*
 * XREFs of ??0HANDLELOCK@@QEAA@PEAVOBJECT@@W4HandleLockOptions@@@Z
 * Callers:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     GreSetSolidBrushLight
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     UMPDGetThreadClientPID
 */

__int64 *__fastcall HANDLELOCK::HANDLELOCK(__int64 *a1, _DWORD *a2, char a3)
{
  __int64 SessionState; // rax
  unsigned int v7; // ebp
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // ebx
  __int64 v21; // rdx
  unsigned __int64 i; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v26; // r8
  __int64 v27; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  *((_DWORD *)a1 + 2) = 0;
  *((_WORD *)a1 + 6) = 0;
  SessionState = W32GetSessionState(a1);
  v27 = 0LL;
  a1[2] = *(_QWORD *)(SessionState + 88);
  v7 = (unsigned __int16)*a2 | (*a2 >> 8) & 0xFF0000;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v27);
  if ( (!(unsigned __int8)KeIsAttachedProcess(v10, v9, v11)
     || (CurrentProcess = PsGetCurrentProcess(v13, v12),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && CurrentThreadWin32ThreadAndEnterCriticalRegion
    && (v14 = *CurrentThreadWin32ThreadAndEnterCriticalRegion) != 0 )
  {
    v15 = v14 + 8;
    if ( v14 != -8 )
    {
      v16 = *(_QWORD *)(v14 + 72);
      goto LABEL_6;
    }
  }
  else
  {
    v15 = 0LL;
  }
  v16 = 0LL;
LABEL_6:
  v17 = a1[2];
  *((_DWORD *)a1 + 2) = 1;
  v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v17 + 8) + 40LL))(*(_QWORD *)(v17 + 8), v7);
  *a1 = v18;
  if ( v18 )
  {
    _m_prefetchw((const void *)(v18 + 8));
    if ( (a3 & 1) == 0 )
    {
      v19 = *(_DWORD *)(v18 + 8) & 0xFFFFFFFE;
      if ( v19 != (v27 & 0xFFFFFFFC) && v19 && (!v16 || v19 != (unsigned int)UMPDGetThreadClientPID(v15)) )
      {
        if ( (a3 & 8) == 0 )
        {
LABEL_14:
          HANDLELOCK::vUnlock((HANDLELOCK *)a1);
          return a1;
        }
        v26 = 1LL;
LABEL_30:
        GrepCaptureLiveMemoryDump(0x190u, 56LL, v26, 0LL, 0LL, 0);
        goto LABEL_14;
      }
    }
    if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1[2] + 8) + 96LL))(
                       *(_QWORD *)(a1[2] + 8),
                       *(unsigned int *)*a1)
                   + 14) & 0x20) != 0 )
    {
      if ( v15 )
      {
        v21 = *(_QWORD *)(v15 + 328);
        if ( v21 )
        {
          if ( *(_BYTE *)(v21 + 80) )
          {
            for ( i = 0LL; i < *(_QWORD *)(v21 + 24); ++i )
            {
              if ( *(_DWORD *)(*(_QWORD *)(v21 + 40) + 4 * i) == v7 )
              {
                return a1;
              }
            }
          }
        }
      }
      *((_BYTE *)a1 + 12) = 1;
      if ( (a3 & 8) == 0 )
      {
        goto LABEL_14;
      }
      v26 = 6LL;
      goto LABEL_30;
    }
  }
  else
  {
    if ( (a3 & 8) != 0 )
    {
      GrepCaptureLiveMemoryDump(0x190u, 56LL, 0LL, 0LL, 0LL, 0);
    }
    *((_DWORD *)a1 + 2) = 0;
    KeLeaveCriticalRegion();
  }
  return a1;
}
