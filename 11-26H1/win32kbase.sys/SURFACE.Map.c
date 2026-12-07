/*
 * XREFs of ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 * Callers:
 *     ?bMap@SURFREFVIEW@@QEAAHPEAU_SURFOBJ@@@Z
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CE@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0CE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepW32PidFromW32Process@@YAKPEAU_W32PROCESS@@@Z
 *     ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 *     ?Unmap@MapViewOfSectionObj@Gre@@SA_NKPEAX@Z
 *     ?vUnlockSimple@W32PIDLOCK@@QEAAXXZ
 *     ?vUnlockSingleThread@W32PIDLOCK@@QEAAXXZ
 */

__int64 __fastcall SURFACE::Map(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v4; // r15
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  _ERESOURCE *v8; // rbx
  __int64 v9; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  _QWORD *v16; // r12
  _QWORD *v17; // rdi
  __int64 v18; // rdi
  __int64 v19; // rsi
  __int64 CurrentProcess; // rax
  __int64 v21; // r8
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  _QWORD *v26; // rax
  __int64 v27; // rdx
  void *v28; // rdi
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  bool v34; // zf
  __int64 v35; // [rsp+38h] [rbp-48h]
  __int64 v36; // [rsp+40h] [rbp-40h]
  __int64 v37; // [rsp+48h] [rbp-38h]
  _QWORD v38[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v39[2]; // [rsp+60h] [rbp-20h] BYREF
  int v40; // [rsp+70h] [rbp-10h]
  __int64 v41; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v42; // [rsp+C8h] [rbp+48h] BYREF

  v2 = 0LL;
  if ( !*(_QWORD *)(a1 + 248) && (*(_DWORD *)(a1 + 116) & 1) == 0
    || !_bittest16((const signed __int16 *)(a1 + 102), 0xBu) )
  {
    return 0LL;
  }
  v4 = a1 + 272;
  v5 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  while ( 1 )
  {
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 40) + 64LL), UserRequest, 0, 0, 0LL);
    if ( !*(_DWORD *)v4 || *(_DWORD *)v4 == v5 )
    {
      break;
    }
    v14 = *(_QWORD *)(v4 + 40);
    ++*(_DWORD *)(v4 + 4);
    KeReleaseMutex(*(PRKMUTEX *)(v14 + 64), 0);
    KeWaitForSingleObject(*(PVOID *)(v4 + 40), UserRequest, 0, 0, 0LL);
  }
  v6 = *(_DWORD *)(v4 + 8) + 1;
  *(_DWORD *)v4 = v5;
  *(_DWORD *)(v4 + 8) = v6;
  if ( v6 > *(_DWORD *)(v4 + 12) )
  {
    *(_DWORD *)(v4 + 12) = v6;
  }
  KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v4 + 40) + 64LL), 0);
  KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a1 + 312) + 64LL), UserRequest, 0, 0, 0LL);
  v8 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(v7) + 88) + 936LL);
  GreAcquireSemaphoreInternal(v8);
  GrepAcquireLockValidate<36>();
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
  v12 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v13 = *(_QWORD **)(a1 + 264);
  if ( v13 == (_QWORD *)v12 )
  {
    if ( v8 )
    {
      GreReleaseSemaphoreCommon<36,void (*)(HSEMAPHORE__ *)>((__int64)v13, v8, v11);
    }
    return 1LL;
  }
  if ( v13 )
  {
    v26 = (_QWORD *)(a1 + 528);
    v27 = *(_QWORD *)(a1 + 528);
    if ( *(_QWORD *)(v27 + 8) != a1 + 528 )
    {
      goto LABEL_32;
    }
    v13 = *(_QWORD **)(a1 + 536);
    if ( (_QWORD *)*v13 != v26 )
    {
      goto LABEL_32;
    }
    *v13 = v27;
    *(_QWORD *)(v27 + 8) = v13;
    *(_QWORD *)(a1 + 536) = a1 + 528;
    *v26 = v26;
    v28 = *(void **)(a1 + 72);
    if ( v28 )
    {
      v29 = (unsigned int)GrepW32PidFromW32Process(*(PEPROCESS **)(a1 + 264));
      Gre::MapViewOfSectionObj::Unmap(v29, v28);
    }
  }
  v15 = *(_DWORD *)(a1 + 116) & 1;
  if ( !v15 )
  {
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  *(_QWORD *)(a1 + 264) = 0LL;
  v16 = (_QWORD *)(a1 + 256);
  *(_QWORD *)(a1 + 256) = 0LL;
  v17 = (_QWORD *)(a1 + 256);
  if ( v15 )
  {
LABEL_28:
    v22 = (_QWORD *)PsGetCurrentProcessWin32Process(v13);
    if ( v22 )
    {
      v16 = v17;
      if ( !*v22 )
      {
        v22 = 0LL;
      }
    }
    v23 = v22 + 28;
    v24 = (_QWORD *)(a1 + 528);
    v25 = *v23;
    if ( *(_QWORD **)(*v23 + 8LL) != v23 )
    {
LABEL_32:
      __fastfail(3u);
    }
    *v24 = v25;
    *(_QWORD *)(a1 + 536) = v23;
    *(_QWORD *)(v25 + 8) = v24;
    *v23 = v24;
    *v16 = GreGetCurrentThread();
    v31 = PsGetCurrentProcessWin32Process(v30);
    if ( v31 )
    {
      v32 = -*(_QWORD *)v31;
      v31 &= -(__int64)(*(_QWORD *)v31 != 0LL);
    }
    *(_QWORD *)(a1 + 264) = v31;
    if ( (*(_DWORD *)(a1 + 116) & 1) == 0 )
    {
      v34 = (*(_BYTE *)(a1 + 102) & 1) == 0;
      *(_QWORD *)(a1 + 72) = v2;
      if ( v34 )
      {
        v32 = v2 + (unsigned int)(*(_DWORD *)(a1 + 64) + *(_DWORD *)(a1 + 88));
        *(_QWORD *)(a1 + 80) = v32;
      }
      else
      {
        *(_QWORD *)(a1 + 80) = v2;
      }
    }
    if ( v8 )
    {
      GreReleaseSemaphoreCommon<36,void (*)(HSEMAPHORE__ *)>(v32, v8, v33);
    }
    return 0LL;
  }
  v18 = *(unsigned int *)(a1 + 64);
  v19 = *(_QWORD *)(a1 + 248);
  v38[1] = 0LL;
  v38[0] = 0LL;
  v39[0] = 0LL;
  v39[1] = 0LL;
  v40 = 6;
  v42 = 0LL;
  v41 = 0LL;
  CurrentProcess = PsGetCurrentProcess();
  LODWORD(v37) = 4;
  LODWORD(v36) = 0x400000;
  LODWORD(v35) = 2;
  if ( (int)MmMapViewOfSection(v19, CurrentProcess, (__int64)v39, 0LL, v18, (__int64)&v42, (__int64)&v41, v35, v36, v37) >= 0 )
  {
    v2 = v39[0];
    v17 = (_QWORD *)(a1 + 256);
    goto LABEL_28;
  }
  if ( v8 )
  {
    GreReleaseSemaphoreCommon<36,void (*)(HSEMAPHORE__ *)>((__int64)v13, v8, v21);
  }
  W32PIDLOCK::vUnlockSingleThread((W32PIDLOCK *)v4);
  W32PIDLOCK::vUnlockSimple((W32PIDLOCK *)v4);
  if ( v40 != 6 )
  {
    Gre::MapViewOfSectionObj::Unmap((Gre::MapViewOfSectionObj *)v38);
  }
  return 2LL;
}
