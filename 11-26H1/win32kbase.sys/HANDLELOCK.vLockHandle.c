/*
 * XREFs of ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 * Callers:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAH_N@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     DEC_SHARE_REF_CNT
 *     HmgShareUnlock
 *     INC_SHARE_REF_CNT
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     UMPDGetThreadClientPID
 */

void __fastcall HANDLELOCK::vLockHandle(__int64 *a1, unsigned int a2, char a3)
{
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  unsigned __int64 i; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v23; // r8
  __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  v24 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v24);
  if ( (!(unsigned __int8)KeIsAttachedProcess(v8, v7, v9)
     || (CurrentProcess = PsGetCurrentProcess(v11, v10),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && CurrentThreadWin32ThreadAndEnterCriticalRegion
    && (v12 = *CurrentThreadWin32ThreadAndEnterCriticalRegion) != 0 )
  {
    v13 = v12 + 8;
    if ( v12 != -8 )
    {
      v14 = *(_QWORD *)(v12 + 72);
      goto LABEL_6;
    }
  }
  else
  {
    v13 = 0LL;
  }
  v14 = 0LL;
LABEL_6:
  v15 = a1[2];
  *((_DWORD *)a1 + 2) = 1;
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v15 + 8) + 40LL))(*(_QWORD *)(v15 + 8), a2);
  *a1 = v16;
  if ( v16 )
  {
    _m_prefetchw((const void *)(v16 + 8));
    if ( (a3 & 1) == 0 )
    {
      v17 = *(_DWORD *)(v16 + 8) & 0xFFFFFFFE;
      if ( v17 != (v24 & 0xFFFFFFFC) && v17 && (!v14 || v17 != (unsigned int)UMPDGetThreadClientPID(v13)) )
      {
        if ( (a3 & 8) == 0 )
        {
LABEL_14:
          HANDLELOCK::vUnlock((HANDLELOCK *)a1);
          return;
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
      if ( v13 )
      {
        v18 = *(_QWORD *)(v13 + 328);
        if ( v18 )
        {
          if ( *(_BYTE *)(v18 + 80) )
          {
            for ( i = 0LL; i < *(_QWORD *)(v18 + 24); ++i )
            {
              if ( *(_DWORD *)(*(_QWORD *)(v18 + 40) + 4 * i) == a2 )
              {
                return;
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
}
