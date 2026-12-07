/*
 * XREFs of ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 * Callers:
 *     HmgMarkDeletable
 *     HmgMarkUndeletable
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     UMPDGetThreadClientPID
 */

__int64 *__fastcall HANDLELOCK::HANDLELOCK(__int64 *a1, unsigned int a2, char a3)
{
  __int64 SessionState; // rax
  unsigned int v7; // ebp
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r14
  unsigned int *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // ebx
  __int64 v18; // rdx
  unsigned __int64 i; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v23; // r8
  __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  *((_DWORD *)a1 + 2) = 0;
  *((_WORD *)a1 + 6) = 0;
  SessionState = W32GetSessionState(a1);
  v24 = 0LL;
  a1[2] = *(_QWORD *)(SessionState + 88);
  v7 = (unsigned __int16)a2 | (a2 >> 8) & 0xFF0000;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v24);
  if ( (!(unsigned __int8)KeIsAttachedProcess()
     || (CurrentProcess = PsGetCurrentProcess(v10, v9),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && CurrentThreadWin32ThreadAndEnterCriticalRegion
    && (v11 = *CurrentThreadWin32ThreadAndEnterCriticalRegion) != 0 )
  {
    v12 = v11 + 8;
    if ( v11 != -8 )
    {
      v13 = *(_QWORD *)(v11 + 72);
      goto LABEL_6;
    }
  }
  else
  {
    v12 = 0LL;
  }
  v13 = 0LL;
LABEL_6:
  v14 = (unsigned int *)a1[2];
  *((_DWORD *)a1 + 2) = 1;
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v14 + 1) + 40LL))(*((_QWORD *)v14 + 1), v7);
  *a1 = v15;
  if ( v15 )
  {
    _m_prefetchw((const void *)(v15 + 8));
    if ( (a3 & 1) == 0 )
    {
      v16 = *(_DWORD *)(v15 + 8) & 0xFFFFFFFE;
      if ( v16 != (v24 & 0xFFFFFFFC) && v16 && (!v13 || v16 != (unsigned int)UMPDGetThreadClientPID(v12)) )
      {
        if ( (a3 & 8) == 0 )
        {
LABEL_14:
          HANDLELOCK::vUnlock((HANDLELOCK *)a1);
          return a1;
        }
        v23 = 1LL;
LABEL_30:
        GrepCaptureLiveMemoryDump(0x190u, 56LL, v23, 0LL, 0LL, 0);
        goto LABEL_14;
      }
    }
    if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1[2] + 8) + 96LL))(
                       *(_QWORD *)(a1[2] + 8),
                       *(unsigned int *)*a1)
                   + 14) & 0x20) != 0 )
    {
      if ( v12 )
      {
        v18 = *(_QWORD *)(v12 + 328);
        if ( v18 )
        {
          if ( *(_BYTE *)(v18 + 80) )
          {
            for ( i = 0LL; i < *(_QWORD *)(v18 + 24); ++i )
            {
              if ( *(_DWORD *)(*(_QWORD *)(v18 + 40) + 4 * i) == v7 )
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
      v23 = 6LL;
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
