/*
 * XREFs of PpmIdleExecuteTransition
 * Callers:
 *     PoIdle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwTraceKernelEvent
 *     HvlSetPlatformIdleState
 *     KeAccumulateTicks
 *     KeDeepSleepProcessor
 *     KePrepareClockTimerForIdle
 *     KePrepareClockTimerForPlatformIdle
 *     KeQueryWakeSource
 *     KeResumeClockTimerFromIdle
 *     KeWakeProcessor
 *     KiCancelClockTimer
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimer
 *     memset_0
 *     PpmBeginActiveTimeAccumulation
 *     PpmCancelExitLatencyTrace
 *     PpmEndActiveTimeAccumulation
 *     PpmEnterCoordinatedIdle
 *     PpmEventEnterIdleState
 *     PpmExitCoordinatedIdle
 *     PpmIdleCoordinatedBitsFromList
 *     PpmIdlePrepareExitLatencyTrace
 *     PpmIdleRecheckCoordinatedIdleMask
 *     PpmIdleSetSynchronizationState
 *     PpmIdleUpdateConcurrency
 *     PpmTraceExitLatency
 *     PpmUnlockProcessors
 *     PpmUpdateProcessorIdleAccounting
 */

__int64 __fastcall PpmIdleExecuteTransition(
        ULONG_PTR BugCheckParameter4,
        unsigned int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        ULONGLONG a7,
        char a8,
        char a9,
        char a10,
        unsigned __int8 *a11)
{
  __int64 v12; // r15
  __int64 v14; // rbx
  unsigned __int8 v15; // r11
  _BYTE *v16; // r10
  bool v17; // r9
  __int64 v18; // r8
  __int64 v19; // r14
  __int64 v20; // rsi
  unsigned __int16 i; // cx
  __int64 v22; // rax
  unsigned __int8 v23; // r8
  __int16 v24; // r13
  KSPIN_LOCK *v25; // rax
  char v26; // r12
  unsigned int v27; // edx
  int *v28; // rsi
  __int64 v29; // rcx
  unsigned __int16 v30; // r8
  unsigned __int16 v31; // ax
  __int64 v32; // rdx
  unsigned int v33; // r8d
  signed __int64 v34; // rsi
  bool v35; // zf
  signed __int64 v36; // rax
  unsigned __int64 v37; // rsi
  unsigned int *v38; // rax
  int v39; // esi
  KSPIN_LOCK active; // rax
  int v41; // edx
  int v42; // r9d
  bool v43; // cf
  __int64 v44; // rcx
  unsigned __int8 *v45; // r15
  int v46; // edx
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 v48; // rsi
  unsigned int v49; // r15d
  __int16 v50; // dx
  __int64 v51; // r8
  unsigned __int8 *v52; // rax
  __int16 v53; // dx
  __int16 v54; // cx
  _DWORD *v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // r14d
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 result; // rax
  __int64 v61; // rcx
  __int64 v62; // r9
  unsigned int v63; // r10d
  KSPIN_LOCK *v64; // rcx
  __int64 v65; // rdx
  signed __int16 v66; // tt
  __int16 v67; // ax
  struct _KPRCB *CurrentPrcb; // rsi
  int v69; // r12d
  int v70; // r10d
  int v71; // r11d
  char v72; // dl
  bool v73; // al
  __int64 v74; // rcx
  KSPIN_LOCK *v75; // rcx
  unsigned __int8 v76; // al
  unsigned __int8 v77; // al
  __int64 v78; // rbx
  __int64 v79; // r14
  __int64 v80; // rax
  int v81; // eax
  int v82; // eax
  char v83; // r8
  char v84; // cl
  int v85; // ecx
  unsigned __int16 v86; // ax
  __int64 v87; // rdx
  signed __int16 v88; // tt
  int v89; // edx
  int v90; // eax
  int *v91; // r8
  char v92; // dl
  __int64 v93; // rcx
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  __int64 v95; // [rsp+28h] [rbp-D8h]
  char v96; // [rsp+50h] [rbp-B0h]
  char v97; // [rsp+51h] [rbp-AFh]
  bool v98; // [rsp+52h] [rbp-AEh]
  int v99; // [rsp+54h] [rbp-ACh]
  int v100; // [rsp+54h] [rbp-ACh]
  unsigned __int8 v101; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v102; // [rsp+59h] [rbp-A7h]
  char v103; // [rsp+5Ah] [rbp-A6h] BYREF
  char v104; // [rsp+5Bh] [rbp-A5h]
  unsigned int BugCheckParameter2; // [rsp+5Ch] [rbp-A4h]
  int BugCheckParameter2_4; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v107; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int8 *v108; // [rsp+70h] [rbp-90h]
  int v109; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v110; // [rsp+80h] [rbp-80h] BYREF
  int v111; // [rsp+88h] [rbp-78h]
  int v112; // [rsp+8Ch] [rbp-74h] BYREF
  _BYTE *v113; // [rsp+90h] [rbp-70h]
  __int64 v114; // [rsp+98h] [rbp-68h] BYREF
  __int64 v115; // [rsp+A0h] [rbp-60h]
  _QWORD v116[2]; // [rsp+A8h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+B8h] [rbp-48h]
  _BYTE v118[144]; // [rsp+C0h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v119; // [rsp+150h] [rbp+50h] BYREF
  int *v120; // [rsp+170h] [rbp+70h]
  __int64 v121; // [rsp+178h] [rbp+78h]
  char *v122; // [rsp+180h] [rbp+80h]
  __int64 v123; // [rsp+188h] [rbp+88h]

  v12 = a2;
  LODWORD(v107) = a3;
  BugCheckParameter2 = a2;
  v108 = a11;
  v116[0] = a4;
  memset_0(v118, 0, 0x88uLL);
  v14 = *(_QWORD *)(BugCheckParameter4 + 35008);
  v15 = 0;
  v114 = 0LL;
  v111 = 130;
  v109 = 130;
  v115 = *(_QWORD *)(v14 + 664);
  v102 = 0;
  v16 = (_BYTE *)(v14 + 352 * (v12 + 3));
  v96 = 0;
  LOBYTE(BugCheckParameter2_4) = 0;
  v103 = 0;
  v97 = 0;
  v101 = 0;
  LODWORD(v114) = 11;
  v112 = -1;
  v113 = v16;
  v104 = 0;
  v99 = 0;
  *a11 = 0;
  v17 = a8 && !*(_BYTE *)(v14 + 715) && !v16[341];
  v18 = *(_QWORD *)(BugCheckParameter4 + 35616);
  v19 = 0LL;
  v98 = v17;
  if ( v18 )
  {
    v79 = 56LL * ((*(_DWORD *)(BugCheckParameter4 + 35624))++ & 0xF);
    v19 = v18 + v79;
    *(_DWORD *)(v19 + 36) = a3;
    v20 = a6;
    *(_QWORD *)v19 = a6;
    *(_DWORD *)(v19 + 32) = v12;
    v80 = PpmIdleCoordinatedBitsFromList(*(_QWORD *)(v14 + 1048), *(_DWORD *)(v14 + 1036));
    v17 = v98;
    v16 = v113;
    *(_QWORD *)(v19 + 16) = v80;
    *(_DWORD *)(v19 + 40) = -1;
    *(_QWORD *)(v19 + 24) = 0LL;
    *(_QWORD *)(v19 + 8) = 0LL;
    *(_DWORD *)(v19 + 48) = 0;
    *(_DWORD *)(v19 + 44) = 0;
  }
  else
  {
    v20 = a6;
  }
  for ( i = 0; i < *(_WORD *)(v14 + 336); ++i )
  {
    if ( *(_QWORD *)(v14 + 8LL * i + 344) )
    {
      *(_WORD *)(v14 + 56) |= 0x20u;
      break;
    }
  }
  if ( a10 )
  {
    *(_WORD *)(v14 + 56) |= 0x8000u;
  }
  *(_DWORD *)(BugCheckParameter4 + 35088) = BugCheckParameter2;
  *(_BYTE *)(BugCheckParameter4 + 35084) = v17;
  if ( a8 )
  {
    v73 = v16[338] == v15 || v16[344] != v15;
    *(_BYTE *)(BugCheckParameter4 + 35085) = v73;
    PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 35100), 2u);
    v17 = v98;
    v16 = v113;
  }
  v22 = *(_QWORD *)(v14 + 8);
  if ( v22 == -1 )
  {
    v23 = 0;
  }
  else
  {
    *(_WORD *)(v14 + 56) |= 0x400u;
    v23 = 1;
    v97 = 1;
    if ( KiClockTimerPerCpuTickScheduling == v15 )
    {
      *(_QWORD *)(BugCheckParameter4 + 35072) = v22 + a7;
      _interlockedbittestandset64(
        (volatile signed __int32 *)(*(_QWORD *)(BugCheckParameter4 + 192) + 72LL),
        *(unsigned __int8 *)(BugCheckParameter4 + 209));
    }
    else
    {
      KiSetClockTimer((struct _KPRCB *)BugCheckParameter4, a7, v22 + a7, 0, 5, v15, *(_BYTE *)(v14 + 716) == v15);
      v17 = v98;
      v15 = 0;
      v16 = v113;
      v23 = 1;
    }
  }
  v24 = 2;
  if ( !v16[337] && (!a9 || KiClockTimerPerCpuTickScheduling) )
  {
    v32 = *(_QWORD *)(BugCheckParameter4 + 192);
    v33 = 0;
    v96 = 1;
    _m_prefetchw((const void *)(v32 + 64));
    v34 = *(_QWORD *)(v32 + 64);
    do
    {
      v36 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v32 + 64),
              *(_QWORD *)(BugCheckParameter4 + 200) | v34,
              v34);
      v35 = v34 == v36;
      v34 = v36;
    }
    while ( !v35 );
    if ( !v17 && !v16[344] )
    {
      v33 = 1;
    }
    v99 = guard_dispatch_icall_no_overrides(v33);
    if ( *(_DWORD *)(BugCheckParameter4 + 14552) )
    {
      v99 = -2147483631;
      goto LABEL_39;
    }
    if ( v99 < 0 )
    {
LABEL_39:
      v37 = 0LL;
      v107 = 0LL;
      if ( a8 )
      {
        PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 35100), 0);
      }
      v26 = 1;
      v38 = (unsigned int *)(v14 + 1036);
      goto LABEL_54;
    }
    if ( PpmIdleRecheckCoordinatedIdleMask(
           v14,
           *(unsigned __int8 *)(BugCheckParameter4 + 208),
           *(_QWORD *)(BugCheckParameter4 + 200) | v34) )
    {
      v99 = -1073741802;
      goto LABEL_39;
    }
    if ( a10 )
    {
      v81 = v99;
      v74 = 128LL;
      if ( !a5 )
      {
        v81 = 128;
      }
      v99 = v81;
    }
    if ( v98 )
    {
      v104 = 1;
      _InterlockedIncrement(&PpmNonInterruptibleCount);
      CurrentPrcb = KeGetCurrentPrcb();
      v69 = KiClockTimerOwner;
      if ( (CurrentPrcb->PendingTickFlags & 1) != 0 )
      {
        guard_dispatch_icall_no_overrides(v74);
        CurrentPrcb->ClockTimerState.ClockActive = 0;
        CurrentPrcb->PendingTickFlags &= ~1u;
      }
      if ( CurrentPrcb->Number == v69 )
      {
        ++dword_140F277A4;
      }
      if ( CurrentPrcb->ClockOwner )
      {
        CurrentPrcb->ClockOwner = 0;
      }
    }
    v35 = *(_BYTE *)(v14 + 716) == 0;
    v110 = (unsigned int *)-1LL;
    if ( v35 )
    {
      if ( !KiClockTimerPerCpuTickScheduling )
      {
        v20 = a6;
        v15 = 1;
        v23 = v97;
        goto LABEL_16;
      }
      KePrepareClockTimerForIdle((__int64 *)&v110);
      v85 = 10;
      if ( (_DWORD)KiClockTimerOwner == *(_DWORD *)(BugCheckParameter4 + 36) )
      {
        v85 = 2;
      }
      LODWORD(v114) = v85;
      goto LABEL_173;
    }
    v103 = PpmIdlePrepareExitLatencyTrace(v14, v107);
    v72 = v103;
    if ( v103 )
    {
      *(_WORD *)(v14 + 56) |= 0x200u;
    }
    LOBYTE(v82) = BugCheckParameter2_4;
    if ( !v70 )
    {
      goto LABEL_167;
    }
    if ( v71 != -1 )
    {
      v82 = (unsigned __int8)BugCheckParameter2_4;
      if ( PpmDripsStateIndex != -1 )
      {
        v82 = 1;
      }
      BugCheckParameter2_4 = v82;
    }
    if ( v70 == 2 )
    {
      v83 = 1;
    }
    else
    {
LABEL_167:
      v83 = 0;
      if ( !v70 )
      {
        v84 = 0;
        goto LABEL_166;
      }
    }
    v84 = 1;
LABEL_166:
    KePrepareClockTimerForPlatformIdle(v84, v82, v83, *(_QWORD *)(v14 + 696), v72, &v114, (__int64)&v110);
LABEL_173:
    v20 = a6;
    v15 = 1;
    v23 = v97;
    if ( KiClockTimerPerCpuTickScheduling )
    {
      *(_QWORD *)(BugCheckParameter4 + 35072) = v110;
    }
  }
LABEL_16:
  v25 = *(KSPIN_LOCK **)(BugCheckParameter4 + 35472);
  v26 = 0;
  SpinLock = v25;
  if ( v25 )
  {
    PpmIdleUpdateConcurrency(v25, v20, 1, 1);
    v75 = *(KSPIN_LOCK **)(BugCheckParameter4 + 35480);
    if ( v75 )
    {
      PpmIdleUpdateConcurrency(v75, v20, 1, 1);
    }
    v23 = v97;
    v15 = v96;
  }
  if ( v19 )
  {
    *(_WORD *)(v19 + 48) = *(_WORD *)(v19 + 48) & 0xFF8F | (32 * v15) & 0xFFBF | (16 * (BugCheckParameter2_4 & 1)) & 0xBF | (v23 << 6);
    *(_WORD *)(v19 + 50) = *(_WORD *)(v14 + 56);
  }
  *(_DWORD *)(v14 + 28) = BugCheckParameter2;
  PpmEndActiveTimeAccumulation(BugCheckParameter4, v20);
  if ( *(_QWORD *)(v14 + 600) )
  {
    v99 = guard_dispatch_icall_no_overrides(
            v115,
            BugCheckParameter2,
            (unsigned int)v107,
            *(unsigned int *)(v14 + 1036),
            *(_QWORD *)(v14 + 1048));
  }
  v27 = v107;
  v28 = (int *)(v14 + 1036);
  v110 = (unsigned int *)(v14 + 1036);
  v29 = v14;
  if ( (_DWORD)v107 != -1 && (_DWORD)v107 == PpmDripsStateIndex && *(int *)(BugCheckParameter4 + 35248) >= 2 )
  {
    HvlSetPlatformIdleState(1);
    v27 = v107;
    v29 = v14;
  }
  if ( v99 >= 0 )
  {
    v101 = 1;
    PpmEnterCoordinatedIdle(*v28, *(int **)(v29 + 1048), v27, a6, a5);
    if ( (_DWORD)v107 != -1 )
    {
      *(_WORD *)(v14 + 56) |= 0x10u;
    }
    PpmEventEnterIdleState(BugCheckParameter2, *(_WORD *)(v14 + 56), *(_BYTE *)(v14 + 717), *(_QWORD *)(v14 + 688));
    if ( a8 )
    {
      PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 35100), v98 + 3);
    }
    if ( v96 )
    {
      if ( v113[336] < 2u )
      {
        v102 = 0;
      }
      else
      {
        v102 = KeDeepSleepProcessor();
      }
    }
    _InterlockedIncrement8((volatile signed __int8 *)(BugCheckParameter4 + 14695));
    v30 = 0;
    if ( (*(_BYTE *)(BugCheckParameter4 + 1948) & 1) != 0 )
    {
      v31 = *(_WORD *)(BugCheckParameter4 + 1958);
      if ( v31 )
      {
        *(_WORD *)(BugCheckParameter4 + 1944) |= 1u;
        v30 = v31;
      }
    }
    _m_prefetchw((const void *)(BugCheckParameter4 + 1952));
    LOWORD(BugCheckParameter2_4) = *(_WORD *)(BugCheckParameter4 + 1952) & 4;
    if ( (_WORD)BugCheckParameter2_4 )
    {
      if ( (*(_BYTE *)(BugCheckParameter4 + 1944) & 1) != 0 )
      {
        v86 = *(_WORD *)(BugCheckParameter4 + 1958);
        if ( (v86 & 3) == 0 )
        {
          v30 |= 2u;
          *(_WORD *)(BugCheckParameter4 + 1958) = v86 | 2;
          __writemsr(0x48u, v86 | 2u);
        }
      }
      _InterlockedOr16((volatile signed __int16 *)(BugCheckParameter4 + 1952), 2u);
      v87 = *(_QWORD *)(BugCheckParameter4 + 11824);
      _m_prefetchw((const void *)(v87 + 1952));
      do
      {
        v88 = *(_WORD *)(v87 + 1952);
      }
      while ( v88 != _InterlockedCompareExchange16((volatile signed __int16 *)(v87 + 1952), v88 & 0xFFE4 | 0xA, v88) );
    }
    v100 = v30;
    if ( (*(_BYTE *)(BugCheckParameter4 + 1948) & 0x40) != 0 )
    {
      HIWORD(v100) = *(_WORD *)(BugCheckParameter4 + 44714);
    }
    LODWORD(v95) = *v28;
    LODWORD(BugCheckParameter4a) = v100;
    v39 = guard_dispatch_icall_no_overrides(
            v115,
            v116[0],
            BugCheckParameter2,
            (unsigned int)v107,
            BugCheckParameter4a,
            v95,
            *(_QWORD *)(v14 + 1048));
    v99 = v39;
    if ( (_WORD)BugCheckParameter2_4 )
    {
      v65 = *(_QWORD *)(BugCheckParameter4 + 11824);
      _m_prefetchw((const void *)(v65 + 1952));
      do
      {
        v66 = *(_WORD *)(v65 + 1952);
      }
      while ( v66 != _InterlockedCompareExchange16((volatile signed __int16 *)(v65 + 1952), v66 & 0xFFF5 | 2, v66) );
      if ( (*(_WORD *)(BugCheckParameter4 + 1952) & 0x10) == 0 )
      {
        v67 = *(_WORD *)(BugCheckParameter4 + 1958);
        if ( (v67 & 2) != 0 )
        {
          *(_WORD *)(BugCheckParameter4 + 1958) = v67 & 0xFFFD;
          __writemsr(0x48u, v67 & 0xFFFD);
        }
      }
    }
    *(_WORD *)(BugCheckParameter4 + 1944) &= ~1u;
    _InterlockedDecrement8((volatile signed __int8 *)(BugCheckParameter4 + 14695));
    if ( v102 && *(_BYTE *)(BugCheckParameter4 + 34522) )
    {
      KeWakeProcessor();
    }
    if ( v39 == 257 )
    {
      ++*(_DWORD *)(BugCheckParameter4 + 34496);
      v39 = 0;
      v99 = 0;
    }
    if ( *(int *)(v14 + 60) < 0 )
    {
      if ( v39 >= 0 )
      {
        v39 = *(_DWORD *)(v14 + 60);
      }
      v99 = v39;
    }
    v107 = 0LL;
    if ( (WORD4(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
    {
      v107 = __PAIR64__(v39, BugCheckParameter2);
      v116[0] = &v107;
      v116[1] = 8LL;
      EtwTraceKernelEvent((__int64)v116, 1u, 0x40008000u, 4666, 0x602u);
    }
  }
  active = PpmBeginActiveTimeAccumulation(BugCheckParameter4);
  v37 = active - a6;
  v107 = active;
  if ( SpinLock )
  {
    PpmIdleUpdateConcurrency(SpinLock, active, 0, 1);
    v64 = *(KSPIN_LOCK **)(BugCheckParameter4 + 35480);
    if ( v64 )
    {
      PpmIdleUpdateConcurrency(v64, v107, 0, 1);
    }
  }
  v41 = *(_DWORD *)(BugCheckParameter4 + 34500);
  if ( v41 == *(_DWORD *)(BugCheckParameter4 + 35044) )
  {
    *(_QWORD *)(BugCheckParameter4 + 35032) += v37;
  }
  else
  {
    *(_QWORD *)(BugCheckParameter4 + 35032) = v37;
  }
  *(_DWORD *)(BugCheckParameter4 + 35040) = *(_DWORD *)(*(_QWORD *)(BugCheckParameter4 + 24) + 652LL);
  *(_DWORD *)(BugCheckParameter4 + 35044) = v41;
  if ( !a8 )
  {
    v38 = v110;
LABEL_54:
    v110 = v38;
    goto LABEL_55;
  }
  v76 = PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 35100), 0);
  if ( v99 >= 0 && v76 != 8 && v98 )
  {
    KeBugCheckEx(0xA0u, 0x702uLL, BugCheckParameter2, v76, BugCheckParameter4);
  }
  *(_BYTE *)(BugCheckParameter4 + 35085) = 0;
LABEL_55:
  PpmUpdateProcessorIdleAccounting((__int64 *)(BugCheckParameter4 + 35008), v37, v26, v99);
  v43 = v37 < PpmIdleClusterIdleMitigationThreshold;
  v44 = v101;
  *(_QWORD *)(BugCheckParameter4 + 35048) = *(_QWORD *)(BugCheckParameter4 + 35056);
  if ( v43 && *v110 && v101 )
  {
    v77 = *(_BYTE *)(v14 + 65);
    if ( v77 < 5u )
    {
      *(_BYTE *)(v14 + 65) = v77 + 1;
    }
  }
  else
  {
    *(_BYTE *)(v14 + 65) = 0;
    v24 = 0;
  }
  if ( !v96 )
  {
    v45 = v108;
    if ( !a10 )
    {
      goto LABEL_59;
    }
    goto LABEL_140;
  }
  v89 = v42;
  if ( v101 && v42 >= 0 && !v26 )
  {
    if ( PpmPlatformStates
      && PpmDripsStateIndex != -1
      && *(_DWORD *)(448LL * (unsigned int)PpmDripsStateIndex + PpmPlatformStates + 416) )
    {
      v90 = KeQueryWakeSource((__int64)&v114, &v109, v118);
      v45 = v108;
      v89 = v99;
      if ( v90 < 0 )
      {
        v111 = 3;
      }
      else
      {
        v111 = v109;
        if ( PopIdleWakeSkippingEnabled && !v109 )
        {
          *v108 = 1;
        }
      }
      goto LABEL_200;
    }
    v89 = v42;
  }
  v45 = v108;
LABEL_200:
  _interlockedbittestandreset64(
    (volatile signed __int32 *)(*(_QWORD *)(BugCheckParameter4 + 192) + 64LL),
    *(unsigned __int8 *)(BugCheckParameter4 + 209));
  if ( v103 && v89 >= 0 )
  {
    v91 = &v112;
    v92 = a5 == 2;
  }
  else
  {
    v92 = a5 == 2;
    v91 = 0LL;
  }
  KeResumeClockTimerFromIdle(*v45, v92, v91);
  guard_dispatch_icall_no_overrides(v93);
LABEL_140:
  KeAccumulateTicks(
    (struct _KPRCB *)BugCheckParameter4,
    *(_DWORD *)(BugCheckParameter4 + 14656),
    SharedUserData.TickCount.LowPart,
    0,
    0,
    (*v45 != 0) + 3);
LABEL_59:
  LOBYTE(v44) = 1;
  guard_dispatch_icall_no_overrides(v44);
  if ( v97 )
  {
    if ( KiClockTimerPerCpuTickScheduling )
    {
      if ( v113[337] )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 15 )
        {
          __writecr8(0xFuLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v46) = 15;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v46);
        }
        *(_BYTE *)(BugCheckParameter4 + 38580) &= ~1u;
        if ( (unsigned int)dword_140E06F48 > 5 )
        {
          v109 = 5;
          v120 = &v109;
          v121 = 4LL;
          v122 = &v103;
          v103 = 0;
          v123 = 1LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06F48,
            (unsigned __int8 *)byte_14004A7D8,
            0LL,
            0LL,
            4u,
            &v119);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      else
      {
        KiCancelClockTimer((struct _KPRCB *)BugCheckParameter4, 5, 0);
      }
    }
    else
    {
      _interlockedbittestandreset64(
        (volatile signed __int32 *)(*(_QWORD *)(BugCheckParameter4 + 192) + 72LL),
        *(unsigned __int8 *)(BugCheckParameter4 + 209));
    }
    *(_QWORD *)(BugCheckParameter4 + 35072) = -1LL;
  }
  v48 = v107;
  v49 = PpmExitCoordinatedIdle(BugCheckParameter4, v14 + 1032, v101, v99, v26, v107, a5, *v45, (__int64)v118, v111);
  if ( v19 )
  {
    v50 = *(_WORD *)(v19 + 48);
    v51 = 0LL;
    *(_DWORD *)(v19 + 44) = v99;
    *(_QWORD *)(v19 + 8) = v48;
    v52 = v108;
    v53 = v26 & 0xF9 | v50 & 0xFFF8 | v24 & 0xFFFB | (4 * v101);
    *(_WORD *)(v19 + 48) = v53;
    v54 = 8 * (*v52 & 1);
    v55 = v110;
    *(_WORD *)(v19 + 48) = v53 & 0xFFF7 | v54;
    v56 = 0LL;
    if ( *v55 )
    {
      do
      {
        v63 = *(_DWORD *)(*(_QWORD *)(v14 + 1048) + 4 * v51);
        if ( v63 < 0x40 )
        {
          v56 |= 1LL << v63;
        }
        v51 = (unsigned int)(v51 + 1);
      }
      while ( (unsigned int)v51 < *v55 );
    }
    *(_QWORD *)(v19 + 24) = v56;
    *(_DWORD *)(v19 + 40) = v49;
    *(_WORD *)(v19 + 50) = *(_WORD *)(v14 + 56);
  }
  v57 = BugCheckParameter2;
  if ( !v26 )
  {
    guard_dispatch_icall_no_overrides(v115, BugCheckParameter2, v49, *v110, *(_QWORD *)(v14 + 1048));
    if ( v49 != -1 && v49 == PpmDripsStateIndex && *(int *)(BugCheckParameter4 + 35248) >= 2 )
    {
      HvlSetPlatformIdleState(0);
    }
  }
  v58 = *(_QWORD *)(v14 + 1048);
  LODWORD(v59) = *v110;
  if ( *v110 )
  {
    do
    {
      v59 = (unsigned int)(v59 - 1);
      *(_DWORD *)(448LL * *(unsigned int *)(v58 + 4 * v59) + PpmPlatformStates + 416) = 0;
    }
    while ( (_DWORD)v59 );
  }
  if ( v104 )
  {
    _InterlockedDecrement(&PpmNonInterruptibleCount);
  }
  result = PpmUnlockProcessors((unsigned __int16 *)(v14 + 336), v14 + 336);
  if ( *(_BYTE *)(v14 + 3) )
  {
    if ( v99 < 0 )
    {
      return PpmCancelExitLatencyTrace((struct _KPRCB *)BugCheckParameter4);
    }
    v78 = *(_QWORD *)(BugCheckParameter4 + 35008);
    result = PpmTraceExitLatency(v61, v57, v49, v62, v112, v107);
    if ( (int)result < 0 )
    {
      return PpmCancelExitLatencyTrace((struct _KPRCB *)BugCheckParameter4);
    }
    else
    {
      *(_BYTE *)(v78 + 3) = 0;
    }
  }
  return result;
}
