/*
 * XREFs of ?HmgLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 * Callers:
 *     ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     bMigrateSurfaceForConversion
 *     EngDeleteDriverObj
 *     EngLockDriverObj
 *     EngUnlockDriverObj
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     UMPDGetThreadClientPID
 */

__int64 __fastcall HmgLock(__int64 a1, unsigned int a2, char a3, int a4)
{
  __int64 v4; // r13
  __int64 v5; // r15
  unsigned int v6; // esi
  __int16 v7; // r12d^2
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  int v17; // ebp
  __int64 v18; // rax
  unsigned int *v19; // r14
  unsigned int v20; // ebx
  char v21; // di
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v23; // rax
  __int64 *v24; // rdi
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v28; // rdx
  unsigned __int64 i; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v33; // r8
  unsigned int *v34; // [rsp+30h] [rbp-68h] BYREF
  int v35; // [rsp+38h] [rbp-60h]
  __int16 v36; // [rsp+3Ch] [rbp-5Ch]
  __int64 v37; // [rsp+40h] [rbp-58h]
  __int64 v38; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+10h]
  char v40; // [rsp+B0h] [rbp+18h]
  int v41; // [rsp+B8h] [rbp+20h]

  v41 = a4;
  v40 = a3;
  v4 = a1;
  v5 = 0LL;
  v37 = a1;
  v6 = (unsigned __int16)a2 | (a2 >> 8) & 0xFF0000;
  v36 = 0;
  v7 = HIWORD(a2);
  v38 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v38);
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
      v39 = *(_QWORD *)(v14 + 72);
      goto LABEL_6;
    }
  }
  else
  {
    v15 = 0LL;
  }
  v39 = 0LL;
LABEL_6:
  v16 = *(_QWORD *)(v4 + 8);
  v17 = 1;
  v35 = 1;
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 40LL))(v16, v6);
  v34 = (unsigned int *)v18;
  v19 = (unsigned int *)v18;
  if ( v18 )
  {
    _m_prefetchw((const void *)(v18 + 8));
    if ( (v41 & 1) != 0
      || (v20 = *(_DWORD *)(v18 + 8) & 0xFFFFFFFE, v20 == (v38 & 0xFFFFFFFC))
      || !v20
      || v39 && v20 == (unsigned int)UMPDGetThreadClientPID(v15) )
    {
      if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v4 + 8) + 96LL))(
                         *(_QWORD *)(v4 + 8),
                         *v19)
                     + 14) & 0x20) == 0 )
      {
LABEL_10:
        v21 = v41;
        goto LABEL_11;
      }
      if ( v15 )
      {
        v28 = *(_QWORD *)(v15 + 328);
        if ( v28 )
        {
          if ( *(_BYTE *)(v28 + 80) )
          {
            for ( i = 0LL; i < *(_QWORD *)(v28 + 24); ++i )
            {
              if ( *(_DWORD *)(*(_QWORD *)(v28 + 40) + 4 * i) == v6 )
              {
                goto LABEL_10;
              }
            }
          }
        }
      }
      LOBYTE(v36) = 1;
      v21 = v41;
      if ( (v41 & 8) == 0 )
      {
        goto LABEL_21;
      }
      v33 = 6LL;
    }
    else
    {
      v21 = v41;
      if ( (v41 & 8) == 0 )
      {
LABEL_21:
        HANDLELOCK::vUnlock((HANDLELOCK *)&v34);
        v4 = v37;
        v17 = v35;
        v19 = v34;
        goto LABEL_11;
      }
      v33 = 1LL;
    }
    GrepCaptureLiveMemoryDump(0x190u, 56LL, v33, 0LL, 0LL, 0);
    goto LABEL_21;
  }
  v21 = v41;
  if ( (v41 & 8) != 0 )
  {
    GrepCaptureLiveMemoryDump(0x190u, 56LL, 0LL, 0LL, 0LL, 0);
  }
  v17 = 0;
  KeLeaveCriticalRegion();
LABEL_11:
  if ( v17 )
  {
    if ( *((_BYTE *)v19 + 14) == v40 && *((_WORD *)v19 + 6) == v7 )
    {
      CurrentThread = KeGetCurrentThread();
      v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v4 + 8) + 96LL))(*(_QWORD *)(v4 + 8), *v19);
      v5 = v23;
      if ( !*(_WORD *)(v23 + 12) || *(struct _KTHREAD **)(v23 + 16) == CurrentThread )
      {
        _InterlockedIncrement16((volatile signed __int16 *)(v23 + 12));
        *(_QWORD *)(v23 + 16) = CurrentThread;
      }
      else
      {
        if ( (v21 & 8) != 0 )
        {
          GrepCaptureLiveMemoryDump(0x190u, 56LL, 7LL, 0LL, 0LL, 0);
        }
        v5 = 0LL;
      }
    }
    else if ( (v21 & 8) != 0 )
    {
      GrepCaptureLiveMemoryDump(0x190u, 56LL, 4LL, 0LL, 0LL, 0);
    }
    v24 = *(__int64 **)(v4 + 8);
    v25 = *v24;
    v26 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v24 + 96))(v24, *v19);
    (*(void (__fastcall **)(__int64 *, __int64))(v25 + 48))(v24, v26);
    KeLeaveCriticalRegion();
  }
  return v5;
}
