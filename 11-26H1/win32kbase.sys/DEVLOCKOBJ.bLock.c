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
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 ThreadWin32Thread; // rax
  _QWORD *v61; // rdx
  bool v62; // zf
  _ERESOURCE *v63; // rdi
  struct _KTHREAD *v64; // rbp
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  _QWORD *v68; // rdx
  int (*v69)(void); // rax
  __int64 (__fastcall *v70)(DEVLOCKOBJ *, _ERESOURCE ***); // rax
  int v71; // ecx
  int v72; // eax
  _ERESOURCE *v73; // rdi
  __int64 v74; // rax
  __int64 v75; // rbp
  __int64 v76; // r13
  unsigned int v77; // r15d
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // r14
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rbx
  __int64 v86; // rcx
  int v87; // r12d
  __int64 v88; // rax
  unsigned int *v89; // r14
  unsigned int v90; // ecx
  struct _KTHREAD *v91; // rbx
  __int64 v92; // rax
  __int64 *v93; // rdi
  __int64 v94; // rbx
  __int64 v95; // rax
  int v96; // eax
  __int64 v97; // rcx
  int (*v99)(void); // rax
  __int64 (__fastcall *v100)(_ERESOURCE ***, char *, char *, char *); // rax
  int v101; // eax
  __int64 *v102; // rax
  __int64 *v103; // rax
  __int64 v104; // rax
  __int64 v105; // rax
  _ERESOURCE *v106; // rdx
  __int64 v107; // rdx
  unsigned int v108; // eax
  __int64 v109; // rax
  int v110; // ebx
  __int64 v111; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  unsigned __int64 i; // rcx
  int v116; // eax
  ThreadRestrictNewHandlesRegion *v117; // rcx
  __int64 v118; // rax
  int v119; // ebx
  __int64 v120; // rax
  unsigned __int64 j; // rcx
  int v122; // eax
  unsigned int *v123; // [rsp+30h] [rbp-58h] BYREF
  int v124; // [rsp+38h] [rbp-50h]
  __int16 v125; // [rsp+3Ch] [rbp-4Ch]
  __int64 v126; // [rsp+40h] [rbp-48h]
  __int64 v127; // [rsp+90h] [rbp+8h] BYREF
  __int64 v128; // [rsp+98h] [rbp+10h]
  unsigned int v129; // [rsp+A0h] [rbp+18h]

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 19) = **a2;
  if ( !a3 )
  {
    if ( (v99 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2032LL)) == 0LL
      || v99() < 0
      || ((v100 = *(__int64 (__fastcall **)(_ERESOURCE ***, char *, char *, char *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable()
                                                                                               + 24)
                                                                                   + 2040LL)) == 0LL
        ? (v101 = 0)
        : (v101 = v100(a2, (char *)this + 144, (char *)this + 136, (char *)this + 28)),
          v101 != 1) )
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
          v116 = i;
          if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v18) == 0 )
          {
            v116 = v14;
          }
          v14 = (unsigned int)v116;
        }
        if ( v116 > 1 && v116 != 38 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v116);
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
            v122 = j;
            if ( ((1LL << j) & 0xFFFFFFDFFFFFFFFFuLL & v26) == 0 )
            {
              v122 = v17;
            }
            v17 = v122;
          }
          if ( v122 > 2 && v122 != 38 )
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
      v106 = (*a2)[8];
      *(_QWORD *)this = v106;
      *((_QWORD *)this + 2) = (*a2)[6];
      if ( v12 == 1 && v106 == &(*v11)[11] )
      {
        GreReleaseSemaphoreShared<2,>(v11, (__int64)v106, v20);
        v12 = 0;
      }
      if ( *(_ERESOURCE **)this == &(*v11)[11] )
      {
        *((_DWORD *)this + 6) |= 0x100000u;
        GreAcquireSemaphore<2,>(v11, (__int64)v106, v20);
      }
      else
      {
        GreAcquireSemaphore<8,PDEVOBJ>(*((_QWORD *)this + 2), (__int64)v106, v20);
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
    v102 = (__int64 *)PsGetCurrentThreadWin32Thread(v7, v6);
    if ( !v102 || (v48 = *v102) == 0 || v48 == -8 || !*(_DWORD *)(v48 + 348) )
    {
      *((_DWORD *)this + 6) |= 0x80000u;
      v103 = (__int64 *)PsGetCurrentThreadWin32Thread(v48, v35);
      if ( v103 )
      {
        v104 = *v103;
        if ( v104 )
        {
          v105 = v104 + 8;
          if ( v105 )
          {
            ++*(_DWORD *)(v105 + 340);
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
      GreReleaseSemaphoreShared<3,>(v11, v107, v37);
    }
    if ( v12 )
    {
      GreReleaseSemaphoreShared<2,>(v11, v107, v37);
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
    if ( !(unsigned __int8)KeIsAttachedProcess(v48, v49, v37)
      || (CurrentProcess = PsGetCurrentProcess(v59, v58),
          ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        if ( *(_QWORD *)ThreadWin32Thread )
        {
          v61 = (_QWORD *)(*(_QWORD *)ThreadWin32Thread + 8LL);
          if ( *(_QWORD *)ThreadWin32Thread != -8LL )
          {
            v62 = (*(_BYTE *)(*(_QWORD *)ThreadWin32Thread + 19LL))-- == 1;
            if ( v62 )
            {
              *v61 &= ~8uLL;
            }
          }
        }
      }
    }
    GreReleaseSemaphoreSharedInternal(v56 + 7);
  }
  if ( v12 )
  {
    v63 = *v11;
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v48, &LockRelease, v37, &v63[11], L"GreLock");
    }
    v64 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess(v48, v49, v37)
      || (v109 = PsGetCurrentProcess(v66, v65),
          v110 = PsGetProcessSessionIdEx(v109),
          v111 = PsGetCurrentThreadProcess(),
          v110 == (unsigned int)PsGetProcessSessionIdEx(v111)) )
    {
      v67 = PsGetThreadWin32Thread((__int64)v64);
      if ( v67 )
      {
        if ( *(_QWORD *)v67 )
        {
          v68 = (_QWORD *)(*(_QWORD *)v67 + 8LL);
          if ( *(_QWORD *)v67 != -8LL )
          {
            v62 = (*(_BYTE *)(*(_QWORD *)v67 + 18LL))-- == 1;
            if ( v62 )
            {
              *v68 &= ~4uLL;
            }
          }
        }
      }
    }
    GreReleaseSemaphoreSharedInternal(v63 + 11);
  }
  if ( (*((_DWORD *)this + 6) & 0x20000) != 0 )
  {
    return 1LL;
  }
  v69 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 768LL);
  if ( v69 && v69() >= 0 )
  {
    v70 = *(__int64 (__fastcall **)(DEVLOCKOBJ *, _ERESOURCE ***))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24)
                                                                 + 776LL);
    if ( v70 )
    {
      v71 = v70(this, a2);
    }
    else
    {
      v71 = 0;
    }
    v72 = *((_DWORD *)this + 6);
    if ( v71 )
    {
      if ( (v72 & 0x81000) == 0 )
      {
        return 1LL;
      }
      v73 = **a2;
      v74 = *((_QWORD *)this + 4);
      if ( v74 )
      {
LABEL_119:
        *(_DWORD *)(v74 + 40) |= 2u;
        *((_BYTE *)this + 128) = 1;
        return 1LL;
      }
      v75 = 0LL;
      v76 = *((_QWORD *)this + 6);
      v125 = 0;
      v126 = v76;
      v77 = (unsigned __int16)v73 | ((unsigned int)v73 >> 8) & 0xFF0000;
      v127 = 0LL;
      CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v127);
      if ( (!(unsigned __int8)KeIsAttachedProcess(v80, v79, v81)
         || (v118 = PsGetCurrentProcess(v83, v82),
             v119 = PsGetProcessSessionIdEx(v118),
             v120 = PsGetCurrentThreadProcess(),
             v119 == (unsigned int)PsGetProcessSessionIdEx(v120)))
        && CurrentThreadWin32ThreadAndEnterCriticalRegion
        && (v84 = *CurrentThreadWin32ThreadAndEnterCriticalRegion) != 0 )
      {
        v85 = v84 + 8;
        if ( v84 != -8 )
        {
          v128 = *(_QWORD *)(v84 + 72);
          goto LABEL_102;
        }
      }
      else
      {
        v85 = 0LL;
      }
      v128 = 0LL;
LABEL_102:
      v86 = *(_QWORD *)(v76 + 8);
      v87 = 1;
      v124 = 1;
      v88 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v86 + 40LL))(v86, v77);
      v123 = (unsigned int *)v88;
      v89 = (unsigned int *)v88;
      if ( !v88 )
      {
        v87 = 0;
        KeLeaveCriticalRegion();
        goto LABEL_105;
      }
      _m_prefetchw((const void *)(v88 + 8));
      v90 = *(_DWORD *)(v88 + 8) & 0xFFFFFFFE;
      v129 = v90;
      if ( v90 == (v127 & 0xFFFFFFFC)
        || !v90
        || v128 && (v108 = (unsigned int)UMPDGetThreadClientPID(v85), v129 == v108) )
      {
        if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v76 + 8) + 96LL))(
                           *(_QWORD *)(v76 + 8),
                           *v89)
                       + 14) & 0x20) == 0
          || v85
          && (v117 = *(ThreadRestrictNewHandlesRegion **)(v85 + 328)) != 0LL
          && *((_BYTE *)v117 + 80)
          && ThreadRestrictNewHandlesRegion::InRegion(v117, v77) )
        {
LABEL_105:
          if ( v87 )
          {
            if ( *((_BYTE *)v89 + 14) == 1 && *((_WORD *)v89 + 6) == WORD1(v73) )
            {
              v91 = KeGetCurrentThread();
              v92 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v76 + 8) + 96LL))(
                      *(_QWORD *)(v76 + 8),
                      *v89);
              v75 = v92;
              if ( !*(_WORD *)(v92 + 12) || *(struct _KTHREAD **)(v92 + 16) == v91 )
              {
                _InterlockedIncrement16((volatile signed __int16 *)(v92 + 12));
                *(_QWORD *)(v92 + 16) = v91;
              }
              else
              {
                v75 = 0LL;
              }
            }
            v93 = *(__int64 **)(v76 + 8);
            v94 = *v93;
            v95 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v93 + 96))(v93, *v89);
            (*(void (__fastcall **)(__int64 *, __int64))(v94 + 48))(v93, v95);
            KeLeaveCriticalRegion();
          }
          *((_QWORD *)this + 4) = v75;
          if ( v75 )
          {
            if ( *(_DWORD *)(v75 + 2136) )
            {
              _InterlockedDecrement16((volatile signed __int16 *)(v75 + 12));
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
            v96 = DCOBJ::SaveAttributes((DEVLOCKOBJ *)((char *)this + 32));
            v97 = *((_QWORD *)this + 4);
            if ( v96 )
            {
              if ( (*(_DWORD *)(v97 + 520) & 4) != 0 )
              {
                DC::vMarkTransformDirty((DC *)v97);
              }
            }
            else
            {
              _InterlockedDecrement16((volatile signed __int16 *)(v97 + 12));
              *((_QWORD *)this + 4) = 0LL;
            }
          }
LABEL_117:
          v74 = *((_QWORD *)this + 4);
          if ( v74 )
          {
            *((_BYTE *)this + 129) = 0;
            goto LABEL_119;
          }
          return 1LL;
        }
        LOBYTE(v125) = 1;
      }
      HANDLELOCK::vUnlock((HANDLELOCK *)&v123);
      v89 = v123;
      v87 = v124;
      v76 = v126;
      goto LABEL_105;
    }
  }
  else
  {
    v72 = *((_DWORD *)this + 6);
  }
  *((_DWORD *)this + 6) = v72 & 0xFFFFFFFE;
  return 0LL;
}
