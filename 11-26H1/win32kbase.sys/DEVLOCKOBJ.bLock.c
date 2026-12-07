/*
 * XREFs of ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     GreGetClipBox
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GrepAcquireLockValidate@$02@@YAXXZ
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetCurrentProcessBehaviorRestriction@@YA?AW4GreBehaviorRestriction@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     UMPDGetThreadClientPID
 */

__int64 __fastcall DEVLOCKOBJ::bLock(DEVLOCKOBJ *this, _ERESOURCE ***a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int (*v9)(void); // rax
  void (__fastcall *v10)(DEVLOCKOBJ *, _QWORD); // rax
  _ERESOURCE **v11; // r15
  int v12; // r12d
  struct _GRETHREAD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct _GRETHREAD *v16; // rbx
  int v17; // edi
  __int64 v18; // r8
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  struct _GRETHREAD *v24; // rax
  struct _GRETHREAD *v25; // rbx
  __int64 v26; // rdx
  char v27; // cl
  _ERESOURCE *v28; // rbx
  __int64 ExclusiveWaiters_low; // rcx
  __int64 v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  _ERESOURCE **v49; // rdx
  _ERESOURCE **v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rdi
  _ERESOURCE *v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // r8
  _ERESOURCE *v56; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 ThreadWin32Thread; // rax
  _QWORD *v59; // rdx
  bool v60; // zf
  _ERESOURCE *v61; // rdi
  struct _KTHREAD *v62; // rbp
  __int64 v63; // rax
  _QWORD *v64; // rdx
  int (*v65)(void); // rax
  __int64 (__fastcall *v66)(DEVLOCKOBJ *, struct XDCOBJ *); // rax
  int v67; // ecx
  int v68; // eax
  _ERESOURCE *v69; // rdi
  __int64 v70; // rax
  __int64 v71; // rbp
  __int64 v72; // r13
  unsigned int v73; // r15d
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // r14
  __int64 v75; // rax
  __int64 v76; // rbx
  __int64 v77; // rcx
  int v78; // r12d
  __int64 v79; // rax
  unsigned int *v80; // r14
  unsigned int v81; // ecx
  struct _KTHREAD *v82; // rbx
  __int64 v83; // rax
  __int64 *v84; // rdi
  __int64 v85; // rbx
  __int64 v86; // rax
  int v87; // eax
  __int64 v88; // rcx
  int (*v90)(void); // rax
  __int64 (__fastcall *v91)(struct XDCOBJ *, char *, char *, char *); // rax
  int v92; // eax
  __int64 *v93; // rax
  __int64 *v94; // rax
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 v98; // rdx
  unsigned int v99; // eax
  __int64 v100; // rax
  int v101; // ebx
  __int64 v102; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 i; // rcx
  int v107; // eax
  ThreadRestrictNewHandlesRegion *v108; // rcx
  __int64 v109; // rax
  int v110; // ebx
  __int64 v111; // rax
  unsigned __int64 j; // rcx
  int v113; // eax
  unsigned int *v114; // [rsp+30h] [rbp-58h] BYREF
  int v115; // [rsp+38h] [rbp-50h]
  __int16 v116; // [rsp+3Ch] [rbp-4Ch]
  __int64 v117; // [rsp+40h] [rbp-48h]
  __int64 v118; // [rsp+90h] [rbp+8h] BYREF
  __int64 v119; // [rsp+98h] [rbp+10h]
  unsigned int v120; // [rsp+A0h] [rbp+18h]

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 19) = **a2;
  if ( !a3 )
  {
    if ( (v90 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2032LL)) == 0LL
      || v90() < 0
      || ((v91 = *(__int64 (__fastcall **)(struct XDCOBJ *, char *, char *, char *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable()
                                                                                               + 24)
                                                                                   + 2040LL)) == 0LL
        ? (v92 = 0)
        : (v92 = v91((struct XDCOBJ *)a2, (char *)this + 144, (char *)this + 136, (char *)this + 28)),
          v92 != 1) )
    {
      *((_DWORD *)this + 6) &= ~1u;
      return 0LL;
    }
  }
  v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
  v9 = *(int (**)(void))(v7 + 768);
  if ( v9 )
  {
    if ( v9() >= 0 )
    {
      v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
      v10 = *(void (__fastcall **)(DEVLOCKOBJ *, _QWORD))(v7 + 776);
      if ( v10 )
      {
        v10(this, 0LL);
      }
    }
  }
  if ( a3 == 1 )
  {
    *((_DWORD *)this + 6) |= 0x20000u;
  }
  v11 = a2[2];
  v12 = 0;
  if ( (*((_DWORD *)*a2 + 9) & 0x200) != 0 )
  {
    *((_QWORD *)this + 1) = *v11 + 6;
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v7, &LockAcquireShared, v8, &(*v11)[6], L"DynamicModeChange");
    }
    EngAcquireSemaphoreShared((HSEMAPHORE)&(*v11)[6]);
    v13 = GreGetCurrentThreadCrossSessionCheck();
    v16 = v13;
    v17 = 38;
    if ( v13 )
    {
      v18 = *(_QWORD *)v13;
      LOBYTE(v14) = (*(_QWORD *)v13 & 0xFFFFFFDFFFFFFFFEuLL) != 0;
      if ( ((unsigned __int8)v14 & ((*(_QWORD *)v13 & 2) == 0)) != 0 )
      {
        LODWORD(v14) = 38;
        for ( i = 0LL; i < 0x40; ++i )
        {
          v107 = i;
          if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v18) == 0 )
          {
            v107 = v14;
          }
          v14 = (unsigned int)v107;
        }
        if ( v107 > 1 && v107 != 38 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v107);
        }
      }
      v15 = *((unsigned __int8 *)v16 + 9);
      *((_BYTE *)v16 + 9) = v15 + 1;
      if ( !(_BYTE)v15 )
      {
        *(_QWORD *)v16 |= 2uLL;
      }
    }
    *((_DWORD *)this + 6) |= 8u;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v15, v14);
    if ( (!CurrentThreadWin32Thread
       || (v21 = *CurrentThreadWin32Thread) == 0
       || (v22 = v21 + 8) == 0
       || !*(_DWORD *)(v22 + 340))
      && !ExIsResourceAcquiredSharedLite(*v11 + 11) )
    {
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v23, &LockAcquireShared, v20, &(*v11)[11], L"GreLock");
      }
      EngAcquireSemaphoreShared((HSEMAPHORE)&(*v11)[11]);
      v24 = GreGetCurrentThreadCrossSessionCheck();
      v25 = v24;
      if ( v24 )
      {
        v26 = *(_QWORD *)v24;
        if ( (*(_QWORD *)v24 & 0xFFFFFFDFFFFFFFFCuLL) != 0 && (v26 & 4) == 0 )
        {
          for ( j = 0LL; j < 0x40; ++j )
          {
            v113 = j;
            if ( ((1LL << j) & 0xFFFFFFDFFFFFFFFFuLL & v26) == 0 )
            {
              v113 = v17;
            }
            v17 = v113;
          }
          if ( v113 > 2 && v113 != 38 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM(j, v26);
          }
        }
        v27 = *((_BYTE *)v25 + 10);
        *((_BYTE *)v25 + 10) = v27 + 1;
        if ( !v27 )
        {
          *(_QWORD *)v25 |= 4uLL;
        }
      }
      v12 = 1;
    }
    v28 = (*a2)[6];
    if ( ((__int64)(*a2)[122]->SystemResourcesList.Flink & 1) == 0 && (*((_DWORD *)*a2 + 9) & 0x8000) == 0
      || (ExclusiveWaiters_low = LODWORD(v28->ExclusiveWaiters), ((__int64)v28->ExclusiveWaiters & 0x1000001) != 1)
      || HIDWORD(v28[25].SystemResourcesList.Flink) != 5
      && (ExclusiveWaiters_low & 0x20000) == 0
      && ((v30 = *(_QWORD *)&v28[24].NumberOfSharedWaiters) == 0 || v30 == -4
                                                                 || (*(_DWORD *)(v30 + 160) & 0x800000) == 0)
      || (v31 = *(_QWORD *)&v28->ActiveCount,
          v32 = *(_QWORD *)(W32GetSessionState(ExclusiveWaiters_low) + 88),
          ((__int64)v28[20].SharedWaiters & 0x400) != 0)
      || (LOBYTE(v33) = ((__int64)v28->ExclusiveWaiters & 0x48000000) == 0,
          ((unsigned __int8)v33 & (((__int64)v28[17].ExclusiveWaiters & 0x8000000) == 0)) == 0)
      || (*(_DWORD *)(v31 + 40) & 0x1000000) != 0
      || !*(_DWORD *)(v32 + 4232) )
    {
      v97 = (__int64)(*a2)[8];
      *(_QWORD *)this = v97;
      *((_QWORD *)this + 2) = (*a2)[6];
      if ( v12 == 1 && (_ERESOURCE *)v97 == &(*v11)[11] )
      {
        GreReleaseSemaphoreShared<2,>(v11, v97, v20);
        v12 = 0;
      }
      if ( *(_ERESOURCE **)this == &(*v11)[11] )
      {
        *((_DWORD *)this + 6) |= 0x100000u;
        GreAcquireSemaphore<2,>(v11, v97, v20);
      }
      else
      {
        GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 2), v97, v20);
      }
      v32 = *((unsigned int *)this + 6);
      if ( (v32 & 0x200) == 0 && (*((_DWORD *)*a2 + 9) & 0x4000) != 0 )
      {
        LODWORD(v32) = v32 | 0x200;
        *((_DWORD *)this + 6) = v32;
      }
    }
    v34 = (__int64 *)PsGetCurrentThreadWin32Thread(v33, v32);
    if ( !v34 || (v36 = *v34) == 0 || v36 == -8 || !*(_DWORD *)(v36 + 348) )
    {
      *((_DWORD *)this + 6) |= 0x1000u;
      v38 = (__int64 *)PsGetCurrentThreadWin32Thread(v36, v35);
      if ( v38 )
      {
        v41 = *v38;
        if ( v41 )
        {
          v42 = v41 + 8;
          if ( v42 )
          {
            *(_QWORD *)(v42 + 304) = 0LL;
            *(_QWORD *)(v42 + 296) = 0LL;
          }
        }
      }
      v43 = (__int64 *)PsGetCurrentThreadWin32Thread(v40, v39);
      if ( v43 )
      {
        v46 = *v43;
        if ( v46 )
        {
          v47 = v46 + 8;
          if ( v47 )
          {
            ++*(_DWORD *)(v47 + 340);
          }
        }
      }
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v44, &LockAcquireShared, v45, &(*v11)[7], L"DCVisRgn");
      }
      EngAcquireSemaphoreShared((HSEMAPHORE)&(*v11)[7]);
      GrepAcquireLockValidate<3>();
    }
    v48 = *((unsigned int *)*a2 + 9);
    if ( (v48 & 0x1000) != 0 && (v48 & 0x4000) == 0 )
    {
      if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
      {
        GreReleaseSemaphoreShared<3,>(v11, v35, v37);
      }
      if ( v12 )
      {
LABEL_158:
        GreReleaseSemaphoreShared<2,>(v11, v35, v37);
        *((_DWORD *)this + 6) &= ~1u;
        return 0LL;
      }
LABEL_154:
      *((_DWORD *)this + 6) &= ~1u;
      return 0LL;
    }
  }
  else
  {
    v93 = (__int64 *)PsGetCurrentThreadWin32Thread(v7, v6);
    if ( !v93 || (v48 = *v93) == 0 || v48 == -8 || !*(_DWORD *)(v48 + 348) )
    {
      *((_DWORD *)this + 6) |= 0x80000u;
      v94 = (__int64 *)PsGetCurrentThreadWin32Thread(v48, v35);
      if ( v94 )
      {
        v95 = *v94;
        if ( v95 )
        {
          v96 = v95 + 8;
          if ( v96 )
          {
            ++*(_DWORD *)(v96 + 340);
          }
        }
      }
    }
  }
  if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
  {
    if ( (*((_DWORD *)*a2 + 9) & 0x80000) != 0 )
    {
      if ( *((_QWORD *)this + 1) )
      {
        GreReleaseSemaphoreShared<3,>(v11, v35, v37);
      }
      if ( v12 )
      {
        goto LABEL_158;
      }
      goto LABEL_154;
    }
  }
  else if ( *((_QWORD *)this + 1) )
  {
    goto LABEL_57;
  }
  v48 = (__int64)*a2;
  if ( (*((_DWORD *)*a2 + 9) & 0x10) != 0 && !(unsigned int)DC::bCompute((DC *)v48) )
  {
    if ( *((_QWORD *)this + 1) )
    {
      GreReleaseSemaphoreShared<3,>(v11, v98, v37);
    }
    if ( v12 )
    {
      GreReleaseSemaphoreShared<2,>(v11, v98, v37);
    }
    goto LABEL_154;
  }
LABEL_57:
  v49 = *a2;
  if ( (!(*a2)[146] || ((_DWORD)v49[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)*a2))
    && !v49[144]
    && (!v49[145] || ((_DWORD)v49[5] & 2) == 0 || !(unsigned int)DC::bDpiScaledSurface((DC *)v49))
    && !v49[143] )
  {
    goto LABEL_154;
  }
  if ( (*((_DWORD *)this + 6) & 0x20000) == 0 )
  {
    v50 = v49;
    LOBYTE(v48) = (*((_DWORD *)this + 6) & 0x1000) != 0;
    if ( ((unsigned __int8)v48 & ((*((_DWORD *)v49 + 9) & 0x200) != 0)) != 0 )
    {
      if ( !*((_QWORD *)this + 17) )
      {
        v48 = (__int64)(v49 + 128);
        if ( ((_DWORD)v49[5] & 1) == 0 )
        {
          v48 = (__int64)(v49 + 127);
        }
        *((_DWORD *)v49 + 256) = *(_DWORD *)v48;
        *((_DWORD *)v49 + 257) = *(_DWORD *)(v48 + 4);
        *((_DWORD *)v49 + 262) = *((_DWORD *)v49 + 258);
        *((_DWORD *)v49 + 263) = *((_DWORD *)v49 + 259);
        *((_DWORD *)v49 + 264) = *((_DWORD *)v49 + 260);
        *((_DWORD *)v49 + 265) = *((_DWORD *)v49 + 261);
        *((_DWORD *)v49 + 10) |= 1u;
        if ( (*((_DWORD *)v49 + 9) & 0x4000) != 0 )
        {
          v48 = (__int64)v49[62];
          if ( *(_QWORD *)(v48 + 248) || (*(_DWORD *)(v48 + 116) & 1) != 0 )
          {
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v48 + 312) + 64LL), UserRequest, 0, 0, 0LL);
            ++HIDWORD(v50[62][3].SystemResourcesList.Blink);
            KeReleaseMutex((PRKMUTEX)v50[62][3].SystemResourcesList.Flink[4].Flink, 0);
          }
        }
      }
      v51 = PsGetCurrentThreadWin32Thread(v48, v49);
      if ( v51 )
      {
        if ( *(_QWORD *)v51 )
        {
          v52 = *(_QWORD *)v51 + 8LL;
          if ( *(_QWORD *)v51 != -8LL )
          {
            *(_QWORD *)(*(_QWORD *)v51 + 304LL) = *a2;
            if ( (*((_DWORD *)*a2 + 9) & 0x4000) == 0 )
            {
              *(_DWORD *)(v52 + 336) |= 1u;
              (*a2)[247] = 0LL;
              v53 = *v11;
              EngAcquireSemaphoreShared((HSEMAPHORE)&(*v11)[8]);
              GrepAcquireLockValidate<14>();
              *(_DWORD *)(v52 + 348) = *((_DWORD *)v11 + 1098);
              GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(v54, v53 + 8, v55);
            }
          }
        }
      }
    }
  }
  if ( *((_QWORD *)this + 1) && (*((_DWORD *)this + 6) & 0x1000) != 0 )
  {
    v56 = *v11;
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v48, &LockRelease, v37, &v56[7], L"DCVisRgn");
    }
    CurrentThread = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentProcess = PsGetCurrentProcess(),
          ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        if ( *(_QWORD *)ThreadWin32Thread )
        {
          v59 = (_QWORD *)(*(_QWORD *)ThreadWin32Thread + 8LL);
          if ( *(_QWORD *)ThreadWin32Thread != -8LL )
          {
            v60 = (*(_BYTE *)(*(_QWORD *)ThreadWin32Thread + 19LL))-- == 1;
            if ( v60 )
            {
              *v59 &= ~8uLL;
            }
          }
        }
      }
    }
    GreReleaseSemaphoreSharedInternal(v56 + 7);
  }
  if ( v12 )
  {
    v61 = *v11;
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v48, &LockRelease, v37, &v61[11], L"GreLock");
    }
    v62 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (v100 = PsGetCurrentProcess(),
          v101 = PsGetProcessSessionIdEx(v100),
          v102 = PsGetCurrentThreadProcess(),
          v101 == (unsigned int)PsGetProcessSessionIdEx(v102)) )
    {
      v63 = PsGetThreadWin32Thread((__int64)v62);
      if ( v63 )
      {
        if ( *(_QWORD *)v63 )
        {
          v64 = (_QWORD *)(*(_QWORD *)v63 + 8LL);
          if ( *(_QWORD *)v63 != -8LL )
          {
            v60 = (*(_BYTE *)(*(_QWORD *)v63 + 18LL))-- == 1;
            if ( v60 )
            {
              *v64 &= ~4uLL;
            }
          }
        }
      }
    }
    GreReleaseSemaphoreSharedInternal(v61 + 11);
  }
  if ( (*((_DWORD *)this + 6) & 0x20000) != 0 )
  {
    return 1LL;
  }
  v65 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 768LL);
  if ( v65 && v65() >= 0 )
  {
    v66 = *(__int64 (__fastcall **)(DEVLOCKOBJ *, struct XDCOBJ *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24)
                                                                  + 776LL);
    if ( v66 )
    {
      v67 = v66(this, (struct XDCOBJ *)a2);
    }
    else
    {
      v67 = 0;
    }
    v68 = *((_DWORD *)this + 6);
    if ( v67 )
    {
      if ( (v68 & 0x81000) == 0 )
      {
        return 1LL;
      }
      v69 = **a2;
      v70 = *((_QWORD *)this + 4);
      if ( v70 )
      {
LABEL_119:
        *(_DWORD *)(v70 + 40) |= 2u;
        *((_BYTE *)this + 128) = 1;
        return 1LL;
      }
      v71 = 0LL;
      v72 = *((_QWORD *)this + 6);
      v116 = 0;
      v117 = v72;
      v73 = (unsigned __int16)v69 | ((unsigned int)v69 >> 8) & 0xFF0000;
      v118 = 0LL;
      CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v118);
      if ( (!(unsigned __int8)KeIsAttachedProcess()
         || (v109 = PsGetCurrentProcess(),
             v110 = PsGetProcessSessionIdEx(v109),
             v111 = PsGetCurrentThreadProcess(),
             v110 == (unsigned int)PsGetProcessSessionIdEx(v111)))
        && CurrentThreadWin32ThreadAndEnterCriticalRegion
        && (v75 = *CurrentThreadWin32ThreadAndEnterCriticalRegion) != 0 )
      {
        v76 = v75 + 8;
        if ( v75 != -8 )
        {
          v119 = *(_QWORD *)(v75 + 72);
          goto LABEL_102;
        }
      }
      else
      {
        v76 = 0LL;
      }
      v119 = 0LL;
LABEL_102:
      v77 = *(_QWORD *)(v72 + 8);
      v78 = 1;
      v115 = 1;
      v79 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v77 + 40LL))(v77, v73);
      v114 = (unsigned int *)v79;
      v80 = (unsigned int *)v79;
      if ( !v79 )
      {
        v78 = 0;
        KeLeaveCriticalRegion();
        goto LABEL_105;
      }
      _m_prefetchw((const void *)(v79 + 8));
      v81 = *(_DWORD *)(v79 + 8) & 0xFFFFFFFE;
      v120 = v81;
      if ( v81 == (v118 & 0xFFFFFFFC) || !v81 || v119 && (v99 = (unsigned int)UMPDGetThreadClientPID(v76), v120 == v99) )
      {
        if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v72 + 8) + 96LL))(
                           *(_QWORD *)(v72 + 8),
                           *v80)
                       + 14) & 0x20) == 0
          || v76
          && (v108 = *(ThreadRestrictNewHandlesRegion **)(v76 + 328)) != 0LL
          && *((_BYTE *)v108 + 80)
          && ThreadRestrictNewHandlesRegion::InRegion(v108, v73) )
        {
LABEL_105:
          if ( v78 )
          {
            if ( *((_BYTE *)v80 + 14) == 1 && *((_WORD *)v80 + 6) == WORD1(v69) )
            {
              v82 = KeGetCurrentThread();
              v83 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v72 + 8) + 96LL))(
                      *(_QWORD *)(v72 + 8),
                      *v80);
              v71 = v83;
              if ( !*(_WORD *)(v83 + 12) || *(struct _KTHREAD **)(v83 + 16) == v82 )
              {
                _InterlockedIncrement16((volatile signed __int16 *)(v83 + 12));
                *(_QWORD *)(v83 + 16) = v82;
              }
              else
              {
                v71 = 0LL;
              }
            }
            v84 = *(__int64 **)(v72 + 8);
            v85 = *v84;
            v86 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v84 + 96))(v84, *v80);
            (*(void (__fastcall **)(__int64 *, __int64))(v85 + 48))(v84, v86);
            KeLeaveCriticalRegion();
          }
          *((_QWORD *)this + 4) = v71;
          if ( v71 )
          {
            if ( *(_DWORD *)(v71 + 2136) )
            {
              _InterlockedDecrement16((volatile signed __int16 *)(v71 + 12));
              *((_QWORD *)this + 4) = 0LL;
              goto LABEL_117;
            }
          }
          else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1
                 && (unsigned __int8)PsIsWin32KFilterAuditEnabled() )
          {
            PsGetWin32KFilterSet();
          }
          if ( *((_QWORD *)this + 4) )
          {
            v87 = DCOBJ::SaveAttributes((DEVLOCKOBJ *)((char *)this + 32));
            v88 = *((_QWORD *)this + 4);
            if ( v87 )
            {
              if ( (*(_DWORD *)(v88 + 520) & 4) != 0 )
              {
                DC::vMarkTransformDirty((DC *)v88);
              }
            }
            else
            {
              _InterlockedDecrement16((volatile signed __int16 *)(v88 + 12));
              *((_QWORD *)this + 4) = 0LL;
            }
          }
LABEL_117:
          v70 = *((_QWORD *)this + 4);
          if ( v70 )
          {
            *((_BYTE *)this + 129) = 0;
            goto LABEL_119;
          }
          return 1LL;
        }
        LOBYTE(v116) = 1;
      }
      HANDLELOCK::vUnlock((HANDLELOCK *)&v114);
      v80 = v114;
      v78 = v115;
      v72 = v117;
      goto LABEL_105;
    }
  }
  else
  {
    v68 = *((_DWORD *)this + 6);
  }
  *((_DWORD *)this + 6) = v68 & 0xFFFFFFFE;
  return 0LL;
}
