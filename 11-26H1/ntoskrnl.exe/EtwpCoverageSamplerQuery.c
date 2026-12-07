/*
 * XREFs of EtwpCoverageSamplerQuery
 * Callers:
 *     EtwpQueryCoverageSamplerInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwpCoverageSamplerFreeTable
 *     EtwpCovSampAcquireSamplerRundown
 *     EtwpCovSampCaptureContextSetPaused
 *     EtwpCovSampCaptureFlush
 *     EtwpCovSampCaptureFlushStats
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampModuleNameInfoCleanup
 *     EtwpCovSampReleaseSamplerRundown
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     RtlCopyToUser
 *     RtlReadUCharFromUser
 *     RtlSetUserMemory
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall EtwpCoverageSamplerQuery(
        ULONG_PTR BugCheckParameter2,
        _DWORD *a2,
        unsigned int a3,
        unsigned int *a4)
{
  ULONG_PTR v5; // r14
  unsigned int v7; // r12d
  unsigned int v8; // r15d
  signed int v9; // ebx
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v11; // r9
  AutoBoost *v12; // rax
  void *v13; // rdx
  struct _KLOCK_ENTRIES *v14; // r9
  AutoBoost *v15; // rbx
  unsigned int v16; // ecx
  __int64 *v17; // rax
  unsigned __int64 v18; // r15
  ULONG_PTR v19; // rdx
  ULONG_PTR v20; // rdi
  __int64 *v21; // rdi
  struct _KTHREAD *v23; // rax
  AutoBoost *v24; // rbx
  __int64 v25; // rdx
  __int64 *v26; // r9
  __int64 *v27; // rax
  int v28; // r10d
  int v29; // edi
  int v30; // ecx
  unsigned int v31; // edx
  unsigned int v32; // ecx
  int v33; // r8d
  int v34; // edx
  unsigned int v35; // r8d
  unsigned int v36; // ecx
  int v37; // edx
  _QWORD *v38; // rdx
  SIZE_T v39; // r12
  unsigned int v40; // edx
  int v41; // eax
  unsigned int v42; // ecx
  unsigned int v43; // eax
  PVOID Pool2; // rax
  _DWORD *v45; // rdi
  struct _KLOCK_ENTRIES *v46; // r9
  __int64 v47; // r14
  ULONG_PTR v48; // rbx
  struct _KTHREAD *v49; // rax
  AutoBoost *v50; // rax
  void *v51; // rdx
  AutoBoost *v52; // rdi
  ULONG_PTR v53; // rbx
  struct _KTHREAD *v54; // rax
  AutoBoost *v55; // rax
  void *v56; // rdx
  AutoBoost *v57; // rdi
  _DWORD *v58; // r13
  volatile void *v59; // rbx
  _DWORD *v60; // rdi
  _DWORD *v61; // r14
  _DWORD *v62; // r15
  _QWORD *v63; // rax
  _QWORD *v64; // rsi
  __int64 i; // rbx
  __int64 v66; // rdi
  _DWORD *v67; // r13
  unsigned __int64 v68; // r15
  char *v69; // rdi
  unsigned __int64 v70; // rsi
  int *v71; // r12
  int *v72; // r14
  int *v73; // rbx
  int v74; // ecx
  size_t v75; // r8
  struct _KLOCK_ENTRIES *v76; // r9
  int *v77; // r14
  struct _KTHREAD *v78; // rax
  AutoBoost *v79; // rax
  void *v80; // rdx
  AutoBoost *v81; // r15
  unsigned __int64 *v82; // r9
  ULONG_PTR v83; // rcx
  unsigned int v84; // r15d
  ULONG_PTR v85; // r14
  ULONG_PTR v86; // rbx
  _DWORD *v87; // r14
  _DWORD *v88; // rdi
  __int64 v89; // r15
  _QWORD *v90; // rsi
  _QWORD *v91; // rbx
  _QWORD *v92; // rdi
  _QWORD *v93; // rax
  unsigned int v94; // [rsp+20h] [rbp-128h]
  unsigned int v95; // [rsp+24h] [rbp-124h]
  _DWORD *v96; // [rsp+28h] [rbp-120h]
  ULONG_PTR v97; // [rsp+30h] [rbp-118h]
  unsigned int v98; // [rsp+38h] [rbp-110h]
  int v99; // [rsp+3Ch] [rbp-10Ch]
  volatile void *Destination; // [rsp+40h] [rbp-108h]
  _DWORD *v101; // [rsp+48h] [rbp-100h]
  char *v102; // [rsp+50h] [rbp-F8h]
  unsigned int v103; // [rsp+58h] [rbp-F0h]
  __int128 v104; // [rsp+60h] [rbp-E8h] BYREF
  ULONG_PTR v105; // [rsp+70h] [rbp-D8h]
  int v106; // [rsp+78h] [rbp-D0h]
  unsigned int v107; // [rsp+7Ch] [rbp-CCh]
  ULONG_PTR BugCheckParameter2a; // [rsp+80h] [rbp-C8h]
  __int64 v109; // [rsp+88h] [rbp-C0h]
  _QWORD *v110; // [rsp+90h] [rbp-B8h]
  PVOID P; // [rsp+98h] [rbp-B0h]
  __int64 v112; // [rsp+A0h] [rbp-A8h] BYREF
  char *v113; // [rsp+A8h] [rbp-A0h]
  unsigned int *v114; // [rsp+B0h] [rbp-98h]
  ULONG_PTR v115; // [rsp+B8h] [rbp-90h]
  _DWORD *v116; // [rsp+C0h] [rbp-88h]
  int v117; // [rsp+C8h] [rbp-80h]
  _DWORD *v118; // [rsp+D0h] [rbp-78h]
  _DWORD *v119; // [rsp+D8h] [rbp-70h]
  _DWORD *v120; // [rsp+E0h] [rbp-68h]
  __int128 v121; // [rsp+E8h] [rbp-60h] BYREF
  __int128 v122; // [rsp+F8h] [rbp-50h]

  v114 = a4;
  v101 = a2;
  v5 = BugCheckParameter2;
  v97 = BugCheckParameter2;
  v115 = BugCheckParameter2;
  v105 = BugCheckParameter2;
  v7 = 0;
  v112 = 0LL;
  v109 = qword_140F03D28;
  v104 = 0LL;
  v8 = 0;
  P = 0LL;
  v118 = 0LL;
  v9 = EtwpCovSampAcquireSamplerRundown(&v112);
  if ( v9 < 0 )
  {
    goto LABEL_17;
  }
  if ( v112 != BugCheckParameter2 )
  {
    v9 = -1073741431;
    goto LABEL_17;
  }
  EtwpCovSampCaptureFlush(v109);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v12 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL, v11);
  v15 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v5, v12, (struct _KTHREAD *)v5);
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v13);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  *(_QWORD *)(v5 + 8) = KeGetCurrentThread();
  v16 = 0;
  LODWORD(Destination) = 0;
  v110 = (_QWORD *)(v5 + 1680);
  v17 = *(__int64 **)(v5 + 1680);
  if ( v17 != (__int64 *)(v5 + 1680) )
  {
    do
    {
      v16 += *((_DWORD *)v17 + 4);
      v17 = (__int64 *)*v17;
    }
    while ( v17 != (__int64 *)(v5 + 1680) );
    LODWORD(Destination) = v16;
  }
  v18 = 8LL * v16;
  if ( v18 > 0xFFFFFFFF )
  {
    goto LABEL_14;
  }
  if ( (int)v18 + 1232 < (unsigned int)v18 )
  {
    v5 = v97;
LABEL_14:
    v8 = 0;
LABEL_16:
    v9 = -1073741675;
    goto LABEL_17;
  }
  v94 = 0;
  v99 = 0;
  v95 = 0;
  v98 = 0;
  LODWORD(v102) = 0;
  *((_QWORD *)&v104 + 1) = &v104;
  *(_QWORD *)&v104 = &v104;
  v23 = KeGetCurrentThread();
  --v23->KernelApcDisable;
  BugCheckParameter2a = BugCheckParameter2 + 1192;
  v24 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2 + 1192, 0LL, 0LL, v14);
  v25 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter2 + 1192), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      (unsigned __int64 *)(BugCheckParameter2 + 1192),
      0,
      v24,
      (struct _KLOCK_ENTRIES *)(BugCheckParameter2 + 1192));
  }
  if ( v24 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v24, (void *)v25);
    }
    else
    {
      *((_BYTE *)v24 + 10) = 1;
    }
  }
  v26 = *(__int64 **)(BugCheckParameter2 + 1240);
  while ( v26 != (__int64 *)(BugCheckParameter2 + 1240) )
  {
    v27 = (__int64 *)*v26;
    v28 = *((_DWORD *)v26 + 15);
    if ( !v28 && (v26[6] & 0x100000) == 0 )
    {
      goto LABEL_36;
    }
    if ( v26[4] )
    {
      v99 = ++v94;
      v29 = *((_DWORD *)v26 + 12);
      v30 = 2 * (unsigned __int16)v29;
      v31 = v30 + v98 + 2;
      v32 = v30 + 2;
      v33 = -1;
      if ( v31 >= v32 )
      {
        v33 = v31;
      }
      v98 = v33;
      v9 = v31 < v32 ? 0xC0000095 : 0;
      if ( v31 < v32 )
      {
        goto LABEL_130;
      }
      v34 = *((_DWORD *)v26 - 4) - (((unsigned __int8)*((_DWORD *)v26 - 4) - 1) & 3);
      v35 = v34 + 3;
      v36 = v34 + (_DWORD)v102 + 3;
      v37 = -1;
      if ( v36 >= v35 )
      {
        v37 = v36;
      }
      LODWORD(v102) = v37;
      v9 = v36 < v35 ? 0xC0000095 : 0;
      if ( v36 < v35 )
      {
        goto LABEL_130;
      }
      if ( (v29 & 0x100000) != 0 && !v28 )
      {
        _InterlockedExchange((volatile __int32 *)v26 + 15, 1);
      }
      v38 = (_QWORD *)*((_QWORD *)&v104 + 1);
      if ( **((__int128 ***)&v104 + 1) != &v104 )
      {
LABEL_49:
        __fastfail(3u);
      }
      ++v95;
      v26[9] = (__int64)&v104;
      v26[10] = (__int64)v38;
      *v38 = v26 + 9;
      *((_QWORD *)&v104 + 1) = v26 + 9;
      v26 = v27;
    }
    else
    {
      if ( *(v26 - 1) == 1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 1652));
      }
      _InterlockedExchange((volatile __int32 *)v26 + 15, 0);
LABEL_36:
      v26 = v27;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter2 + 1192), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(BugCheckParameter2 + 1192));
  }
  KeAbPostRelease(BugCheckParameter2 + 1192);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v39 = 48LL * v95;
  v96 = (_DWORD *)v39;
  if ( v39 > 0xFFFFFFFF
    || (v40 = v39 + v18 + 1232, v40 < (int)v18 + 1232)
    || (v41 = v98 + v39 + v18, v42 = v41 + 1232, v41 + 1232 < v40)
    || (v43 = (_DWORD)v102 + 1232 + v41, v107 = v43, v43 < v42) )
  {
    v7 = 0;
    v5 = v97;
    v8 = v94;
    goto LABEL_16;
  }
  if ( a3 < v43 )
  {
    *v114 = v43;
    v9 = -1073741789;
    v7 = 0;
LABEL_130:
    v5 = v97;
    v8 = v94;
    goto LABEL_17;
  }
  if ( v94 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v94, 'VwtE');
    P = Pool2;
    if ( Pool2 )
    {
      memset_0(Pool2, 0, 8 * v94);
      goto LABEL_60;
    }
    v9 = -1073741670;
    v7 = 0;
    v5 = v97;
    v8 = v94;
  }
  else
  {
LABEL_60:
    v45 = v101;
    if ( RtlReadUCharFromUser((__int64)(v101 + 4)) )
    {
      v47 = v109;
      v48 = *(_QWORD *)(v109 + 1320);
      if ( v48 )
      {
        v49 = KeGetCurrentThread();
        --v49->KernelApcDisable;
        v50 = (AutoBoost *)KeAbPreAcquire(v48, 0LL, 0LL, v46);
        v52 = v50;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v48, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v48, v50, (struct _KTHREAD *)v48);
        }
        if ( v52 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v52, v51);
          }
          else
          {
            *((_BYTE *)v52 + 10) = 1;
          }
        }
        *(_QWORD *)(v48 + 8) = KeGetCurrentThread();
        memset_0((void *)(v48 + 24), 0, 4LL * *(unsigned int *)(v48 + 20));
        *(_QWORD *)(v48 + 8) = 0LL;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v48, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v48);
        }
        KeAbPostRelease(v48);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v45 = v101;
      }
      v53 = *(_QWORD *)(v47 + 1328);
      if ( v53 )
      {
        v54 = KeGetCurrentThread();
        --v54->KernelApcDisable;
        v55 = (AutoBoost *)KeAbPreAcquire(v53, 0LL, 0LL, v46);
        v57 = v55;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v53, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v53, v55, (struct _KTHREAD *)v53);
        }
        if ( v57 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v57, v56);
          }
          else
          {
            *((_BYTE *)v57 + 10) = 1;
          }
        }
        *(_QWORD *)(v53 + 8) = KeGetCurrentThread();
        memset_0((void *)(v53 + 24), 0, 4LL * *(unsigned int *)(v53 + 20));
        *(_QWORD *)(v53 + 8) = 0LL;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v53, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v53);
        }
        KeAbPostRelease(v53);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v45 = v101;
      }
      v39 = (SIZE_T)v96;
    }
    v58 = v45 + 5;
    v116 = v45 + 5;
    v59 = v45 + 16;
    v96 = v45 + 16;
    RtlSetUserMemory(v45 + 5, 0, 0x2CuLL);
    RtlWriteULongToUser(v45 + 5, 44);
    RtlWriteULongToUser(v45 + 7, *(_DWORD *)(v97 + 1724));
    RtlWriteULongToUser(v45 + 9, 1108);
    RtlWriteULongToUser(v45 + 8, 44);
    v60 = v45 + 293;
    RtlCopyToUser(v59, (volatile void *)(BugCheckParameter2 + 24), 0x454uLL);
    RtlWriteULongToUser(v101 + 11, 60);
    RtlWriteULongToUser(v101 + 10, (_DWORD)v60 - (_DWORD)v58);
    v118 = v60;
    v61 = v101 + 308;
    RtlWriteULongToUser(v101 + 13, (int)Destination);
    RtlWriteULongToUser(v101 + 12, (_DWORD)v101 + 1232 - (_DWORD)v58);
    v119 = v101 + 308;
    v62 = &v101[v18 / 4 + 308];
    v96 = v62;
    v63 = v110;
    v64 = (_QWORD *)*v110;
    while ( v64 != v63 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v106 = i;
        if ( (unsigned int)i >= *((_DWORD *)v64 + 5) )
        {
          break;
        }
        v66 = v64[3] + 8 * i;
        if ( *(_QWORD *)v66 )
        {
          if ( v61 >= v62 )
          {
            break;
          }
          RtlWriteULongToUser(v61, *(_QWORD *)v66);
          RtlWriteULongToUser(v61 + 1, *(_DWORD *)(v66 + 4));
          v61 += 2;
          v119 = v61;
        }
      }
      v64 = (_QWORD *)*v64;
      v63 = v110;
    }
    RtlWriteULongToUser(v58 + 10, v95);
    RtlWriteULongToUser(v58 + 9, (_DWORD)v62 - (_DWORD)v58);
    v67 = v62;
    v120 = v62;
    Destination = (char *)v62 + v39;
    RtlSetUserMemory(v62, 0, v39);
    v113 = (char *)v62 + v39;
    v68 = (unsigned __int64)v62 + v39 + (unsigned int)v102;
    v116 = (_DWORD *)v68;
    v69 = (char *)v68;
    v102 = (char *)v68;
    v70 = v68 + v98;
    v96 = (_DWORD *)v70;
    v103 = 0;
    v71 = (int *)v104;
    while ( v71 != (int *)&v104 )
    {
      v72 = v71;
      v73 = v71;
      v71 = *(int **)v71;
      RtlWriteULongToUser(v67 + 2, (_DWORD)Destination - ((_DWORD)v101 + 20));
      RtlWriteULongToUser(v67 + 3, *(v73 - 22));
      RtlWriteULongToUser(v67, (_DWORD)v69 - ((_DWORD)v101 + 20));
      RtlWriteULongToUser(v67 + 1, (unsigned __int16)*(v73 - 6));
      RtlWriteULongToUser(v67 + 4, *(v73 - 27));
      RtlWriteULongToUser(v67 + 5, *(v73 - 28));
      RtlWriteULongToUser(v67 + 6, *(v73 - 26));
      RtlWriteULongToUser(v67 + 7, *(v73 - 5));
      RtlWriteULongToUser(v67 + 8, *(v73 - 4));
      RtlWriteULongToUser(v67 + 9, v73[4]);
      RtlWriteULongToUser(v67 + 10, v73[5]);
      RtlWriteULongToUser(v67 + 11, v73[6]);
      v67 += 12;
      v120 = v67;
      RtlCopyToUser(Destination, *((volatile void **)v73 - 12), (unsigned int)*(v73 - 22));
      Destination = (volatile void *)(((unsigned __int64)Destination + (unsigned int)*(v73 - 22) + 3) & 0xFFFFFFFFFFFFFFFCuLL);
      v113 = (char *)Destination;
      if ( (unsigned __int64)Destination > v68 )
      {
        break;
      }
      v74 = *(v73 - 6);
      v75 = 2LL * (unsigned __int16)v74;
      if ( (unsigned __int64)&v69[v75] > v70 )
      {
        break;
      }
      if ( (_WORD)v74 )
      {
        RtlCopyToUser(v69, *((volatile void **)v73 - 4), v75);
      }
      else
      {
        RtlWriteUShortToUser(v69, 0);
      }
      v77 = v72 - 8;
      v69 += 2 * (unsigned int)(unsigned __int16)*(v73 - 6) + 2;
      v102 = v69;
      if ( (unsigned __int64)v69 > v70 )
      {
        break;
      }
      v78 = KeGetCurrentThread();
      --v78->KernelApcDisable;
      v79 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2a, 0LL, 0LL, v76);
      v81 = v79;
      v82 = (unsigned __int64 *)BugCheckParameter2a;
      if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2a, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v82, v79, (struct _KTHREAD *)v82);
        v82 = (unsigned __int64 *)BugCheckParameter2a;
      }
      if ( v81 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v81, v80);
          v77 = v73 - 8;
        }
        else
        {
          *((_BYTE *)v81 + 10) = 1;
        }
      }
      v83 = v105;
      *(_QWORD *)(v105 + 1200) = KeGetCurrentThread();
      v84 = v103;
      *((_QWORD *)P + v103) = *((_QWORD *)v73 - 5);
      v103 = v84 + 1;
      *((_QWORD *)v73 - 5) = 0LL;
      *(_QWORD *)v77 = 0LL;
      *(v73 - 6) &= 0xFFFF0000;
      *(v73 - 6) |= 0x80000u;
      v85 = v83;
      *(_QWORD *)(v83 + 1200) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v82, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v82);
        v82 = (unsigned __int64 *)(v85 + 1192);
      }
      KeAbPostRelease((ULONG_PTR)v82);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v117 = --v95;
      if ( *((_QWORD *)v73 - 10) == 1LL )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v85 + 1652));
      }
      _InterlockedExchange(v73 - 3, 0);
      v68 = (unsigned __int64)v116;
    }
    v86 = v105;
    v87 = v101;
    v88 = v101 + 293;
    RtlCopyToUser(v101 + 293, (volatile void *)(v105 + 1132), 0x3CuLL);
    *(_OWORD *)(v86 + 1132) = 0LL;
    *(_OWORD *)(v86 + 1148) = 0LL;
    *(_OWORD *)(v86 + 1164) = 0LL;
    *(_OWORD *)(v86 + 1176) = 0LL;
    v121 = 0LL;
    v122 = 0LL;
    v89 = v109;
    EtwpCovSampCaptureFlushStats(v109, (__int64)&v121);
    RtlWriteULongToUser(v88 + 7, v121);
    RtlWriteULongToUser(v88 + 8, SDWORD1(v121));
    RtlWriteULongToUser(v88 + 9, SDWORD2(v121));
    RtlWriteULongToUser(v88 + 10, SHIDWORD(v121));
    RtlWriteULongToUser(v88 + 11, v122);
    RtlWriteULongToUser(v88 + 12, SDWORD1(v122));
    RtlWriteULongToUser(v88 + 13, SDWORD2(v122));
    RtlWriteULongToUser(v88 + 14, SHIDWORD(v122));
    RtlWriteULongToUser(v87 + 6, v70 - ((_DWORD)v87 + 20));
    v90 = v110;
    v91 = (_QWORD *)*v110;
    v5 = v97;
    if ( (_QWORD *)*v110 != v110 )
    {
      do
      {
        v92 = (_QWORD *)*v91;
        if ( v91 == *(_QWORD **)(v5 + 1664) )
        {
          memset_0((void *)v91[3], 0, 8LL * *((unsigned int *)v91 + 5));
          *((_DWORD *)v91 + 4) = 0;
        }
        else
        {
          if ( (_QWORD *)v92[1] != v91 )
          {
            goto LABEL_49;
          }
          v93 = (_QWORD *)v91[1];
          if ( (_QWORD *)*v93 != v91 )
          {
            goto LABEL_49;
          }
          *v93 = v92;
          v92[1] = v93;
          --*(_DWORD *)(v5 + 1696);
          EtwpCoverageSamplerFreeTable(v91);
        }
        v91 = v92;
      }
      while ( v92 != v90 );
    }
    ++*(_DWORD *)(v5 + 1724);
    EtwpCovSampCaptureContextSetPaused(v5, v89, 0);
    v7 = 0;
    *(_QWORD *)(v5 + 8) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v5);
    }
    KeAbPostRelease(v5);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    EtwpCovSampContextPruneModules(v5 + 16);
    *v114 = v107;
    v9 = 0;
    v8 = v94;
  }
LABEL_17:
  v19 = v105;
  if ( *(struct _KTHREAD **)(v105 + 1200) == KeGetCurrentThread() )
  {
    *(_QWORD *)(v105 + 1200) = 0LL;
    v20 = v19 + 1192;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 1192), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v19 + 1192));
    }
    KeAbPostRelease(v20);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( *(struct _KTHREAD **)(v5 + 8) == KeGetCurrentThread() )
  {
    *(_QWORD *)(v5 + 8) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v5);
    }
    KeAbPostRelease(v5);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  v21 = (__int64 *)P;
  if ( P )
  {
    if ( v8 )
    {
      do
      {
        EtwpCovSampModuleNameInfoCleanup(&v21[v7++]);
      }
      while ( v7 < v8 );
    }
    ExFreePoolWithTag(v21, 'VwtE');
  }
  EtwpCovSampReleaseSamplerRundown(v112);
  return (unsigned int)v9;
}
