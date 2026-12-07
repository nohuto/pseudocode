/*
 * XREFs of MiApplyImageHotPatchRequest
 * Callers:
 *     NtManageHotPatch
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _tlgKeywordOn
 *     ExAcquireRundownProtection_0
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiApplyImageHotPatch
 *     MiCaptureHotPatchInfo
 *     MiDeleteHotPatchEntry
 *     MiDereferenceControlAreaBySection
 *     MiGetAllRegisteredPatches
 *     MiGetProcessHotPatchContext
 *     MiGetVadForHotPatchInProgress
 *     MiInitializeImageHotPatchContext
 *     MiInsertVadEvent
 *     MiLocateLockedVadEvent
 *     MiLockVad
 *     MiLogHotPatchOperation
 *     MiLogHotPatchOperationStatus
 *     MiOpenHotPatchFile
 *     MiPrepareToHotPatchVad
 *     MiProcessPatchImageCfg
 *     MiReferenceMappedControlArea
 *     MiReleaseHotPatchResources
 *     MiRemoveFromSystemSpace
 *     MiSectionControlArea
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVad
 *     MiWriteVadFlags
 *     MmGetCurrentProcessorColor
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     PsWow64GetProcessNtdllType
 *     RtlApplyHotPatch
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     SeCompareSigningLevels
 */

__int64 __fastcall MiApplyImageHotPatchRequest(__int64 a1)
{
  ULONG_PTR v2; // r14
  ULONG_PTR v3; // r12
  __int64 v4; // rsi
  int v5; // ebx
  unsigned __int64 v6; // rdx
  struct _KTHREAD *CurrentThread; // r13
  __int64 v8; // r10
  _EX_RUNDOWN_REF *Process; // rcx
  int v10; // eax
  signed int AllRegisteredPatches; // edi
  __int64 v12; // rcx
  BOOLEAN v13; // al
  int VadForHotPatchInProgress; // eax
  ULONG_PTR v15; // r13
  __int64 v16; // rcx
  unsigned __int64 LockedVadEvent; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  __int64 v22; // rcx
  __int64 v23; // rdi
  int v24; // eax
  PVOID v25; // rax
  signed __int64 v26; // rax
  __int64 v27; // rcx
  __int16 v28; // ax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rdx
  char v32; // di
  signed __int64 v33; // rax
  unsigned __int64 *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  char v38; // cl
  __int64 v39; // r8
  char *v40; // r14
  int v41; // eax
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rcx
  bool v44; // zf
  unsigned int *v45; // rdi
  _QWORD *ProcessHotPatchContext; // rax
  __int64 v47; // r9
  __int64 v48; // r13
  __int64 v49; // r10
  char v50; // dl
  __int64 v51; // rdx
  _QWORD *v52; // rsi
  struct _KLOCK_ENTRIES *v53; // r9
  AutoBoost *v54; // rax
  AutoBoost *v55; // rcx
  __int64 v56; // rcx
  unsigned int v57; // edi
  UNICODE_STRING v58; // xmm1
  __int64 *v59; // rax
  _QWORD *v60; // rbx
  int v62; // [rsp+20h] [rbp-2E8h]
  char v63; // [rsp+28h] [rbp-2E0h]
  int v64; // [rsp+38h] [rbp-2D0h]
  int v65; // [rsp+48h] [rbp-2C0h]
  char v66; // [rsp+78h] [rbp-290h]
  int v67; // [rsp+C8h] [rbp-240h]
  int v68; // [rsp+D0h] [rbp-238h]
  unsigned int v69; // [rsp+D8h] [rbp-230h]
  unsigned int v70; // [rsp+E0h] [rbp-228h]
  __int64 v71; // [rsp+F0h] [rbp-218h] BYREF
  struct _KTHREAD *v72; // [rsp+F8h] [rbp-210h]
  int v73; // [rsp+100h] [rbp-208h] BYREF
  __int64 v74; // [rsp+108h] [rbp-200h]
  PVOID P; // [rsp+110h] [rbp-1F8h] BYREF
  ULONG_PTR v76; // [rsp+118h] [rbp-1F0h] BYREF
  unsigned __int64 v77; // [rsp+120h] [rbp-1E8h]
  PVOID Object; // [rsp+128h] [rbp-1E0h] BYREF
  __int64 v79; // [rsp+130h] [rbp-1D8h] BYREF
  _EX_RUNDOWN_REF *v80; // [rsp+138h] [rbp-1D0h]
  HANDLE Handle; // [rsp+140h] [rbp-1C8h] BYREF
  char *v82; // [rsp+148h] [rbp-1C0h] BYREF
  PVOID v83; // [rsp+150h] [rbp-1B8h]
  UNICODE_STRING DestinationString; // [rsp+160h] [rbp-1A8h] BYREF
  __int128 BugCheckParameter1; // [rsp+170h] [rbp-198h] BYREF
  signed __int64 v86; // [rsp+180h] [rbp-188h]
  signed __int64 v87; // [rsp+188h] [rbp-180h]
  __int64 v88[4]; // [rsp+190h] [rbp-178h] BYREF
  int v89; // [rsp+1B4h] [rbp-154h]
  __int64 v90; // [rsp+1D8h] [rbp-130h]
  __int64 v91; // [rsp+1E0h] [rbp-128h]
  __int64 v92; // [rsp+220h] [rbp-E8h]
  int v93; // [rsp+228h] [rbp-E0h]
  __int64 v94; // [rsp+230h] [rbp-D8h] BYREF
  int v95[2]; // [rsp+238h] [rbp-D0h]
  int v96[2]; // [rsp+278h] [rbp-90h]
  char v97; // [rsp+310h] [rbp+8h]
  char v98; // [rsp+310h] [rbp+8h]
  unsigned int v99; // [rsp+310h] [rbp+8h]
  __int16 v100; // [rsp+318h] [rbp+10h]
  AutoBoost *v101; // [rsp+318h] [rbp+10h]
  __int64 v102; // [rsp+320h] [rbp+18h] BYREF
  int v103; // [rsp+328h] [rbp+20h] BYREF

  memset_0(&v94, 0, 0xA0uLL);
  memset_0(v88, 0, 0xA0uLL);
  v83 = 0LL;
  v82 = 0LL;
  v79 = 0LL;
  v2 = 0LL;
  DestinationString = 0LL;
  v71 = 0LL;
  v3 = 0LL;
  v76 = 0LL;
  v4 = 0LL;
  v77 = 0LL;
  BugCheckParameter1 = 0uLL;
  P = 0LL;
  Object = 0LL;
  Handle = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v5 = 0;
  MiInitializeImageHotPatchContext(&v94, 0, 0LL);
  MiInitializeImageHotPatchContext(v88, 0, 0LL);
  CurrentThread = KeGetCurrentThread();
  v8 = 0x400000000020LL;
  v44 = *(_DWORD *)a1 == 2;
  v74 = 0LL;
  v73 = 0;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  v80 = Process;
  v103 = 0;
  v72 = CurrentThread;
  if ( !v44
    || *(_QWORD *)(a1 + 8) != -1LL
    || (v10 = *(_DWORD *)(a1 + 4), (v10 & 0x7FFFFFFC) != 0)
    || (v10 & 3) == 0
    || !*(_QWORD *)(a1 + 24)
    || !*(_QWORD *)(a1 + 16) )
  {
    AllRegisteredPatches = -1073741811;
    goto LABEL_63;
  }
  if ( (unsigned int)PsWow64GetProcessNtdllType((__int64)Process) == 2 )
  {
    AllRegisteredPatches = -1073741637;
    goto LABEL_63;
  }
  v100 = *(_WORD *)(v12 + 1772);
  v13 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v12 + 488));
  v5 = v13 & 1;
  if ( (v13 & 1) != 0 )
  {
    VadForHotPatchInProgress = MiGetVadForHotPatchInProgress(*(_QWORD *)(a1 + 16), 0, (ULONG_PTR *)&v71, &v73);
    v2 = v71;
    AllRegisteredPatches = VadForHotPatchInProgress;
    if ( VadForHotPatchInProgress < 0 )
    {
      goto LABEL_61;
    }
    v15 = v71;
    v102 = ***(_QWORD ***)(v71 + 80);
    v16 = *(_QWORD *)(v102 + 56);
    LODWORD(v74) = *(_DWORD *)(v16 + 60);
    HIDWORD(v74) = *(_DWORD *)(v16 + 72);
    v97 = *(_BYTE *)(v102 + 15);
    LockedVadEvent = MiLocateLockedVadEvent(v71, 0x200u);
    if ( LockedVadEvent )
    {
      v4 = *(_QWORD *)(LockedVadEvent + 24);
    }
    else
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor(v18);
      PoolMm = ExAllocatePoolMm(64LL, 104LL, 1648912717LL, CurrentProcessorColor | 0x80000000);
      v23 = (__int64)PoolMm;
      if ( !PoolMm )
      {
LABEL_15:
        AllRegisteredPatches = -1073741670;
        goto LABEL_27;
      }
      PoolMm[4] = 512;
      v24 = MmGetCurrentProcessorColor(v22);
      v25 = ExAllocatePoolMm(256LL, 72LL, 1313165384LL, v24 | 0x80000000);
      *(_QWORD *)(v23 + 24) = v25;
      if ( !v25 )
      {
        ExFreePoolWithTag((PVOID)v23, 0);
        goto LABEL_15;
      }
      *(_BYTE *)(v23 + 11) = (unsigned __int8)v80 >> 4;
      MiInsertVadEvent(v2, v23, 1);
      v4 = *(_QWORD *)(v23 + 24);
      v19 = v102;
      v73 = 2;
      *(_QWORD *)(v4 + 32) = v74;
    }
    *(_DWORD *)(v4 + 68) |= 1u;
    v26 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 24), -1LL, -1LL);
    v27 = *(_QWORD *)(v19 + 56);
    v6 = 332LL;
    v86 = v26;
    v28 = *(_WORD *)(v27 + 48);
    LOWORD(v102) = v28;
    if ( v28 != -31132 && v28 != 332 && v28 != -21916 )
    {
      AllRegisteredPatches = -1073741701;
      goto LABEL_27;
    }
    CurrentThread = v72;
    MiUnlockVad((__int64)v72, v2);
    v29 = MiGetVadForHotPatchInProgress(*(_QWORD *)(a1 + 24), 1, &v76, &v103);
    v3 = v76;
    AllRegisteredPatches = v29;
    if ( v29 < 0 )
    {
      goto LABEL_61;
    }
    v15 = v76;
    v6 = ***(_QWORD ***)(v76 + 80);
    v30 = *(_QWORD *)(v6 + 56);
    if ( (_WORD)v102 != *(_WORD *)(v30 + 48) )
    {
      AllRegisteredPatches = -1073741621;
LABEL_27:
      if ( v15 )
      {
        v31 = v15;
        CurrentThread = v72;
        MiUnlockVad((__int64)v72, v31);
        goto LABEL_61;
      }
      goto LABEL_60;
    }
    v32 = v97 & 0xF;
    LODWORD(v76) = *(_DWORD *)(v30 + 60);
    HIDWORD(v76) = *(_DWORD *)(v30 + 72);
    v33 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 24), -1LL, -1LL);
    v34 = *(unsigned __int64 **)(v3 + 80);
    v87 = v33;
    v77 = *v34;
    MiReferenceMappedControlArea(v77);
    CurrentThread = v72;
    MiUnlockVad((__int64)v72, v3);
    LOBYTE(v35) = 8;
    LOBYTE(v36) = v32;
    v37 = SeCompareSigningLevels(v36, v35);
    v38 = 8;
    if ( v37 )
    {
      v38 = v97 & 0xF;
    }
    v98 = v38;
    AllRegisteredPatches = MiGetAllRegisteredPatches((__int64)v80, v74, SHIDWORD(v74), &v82);
    v83 = v82;
    if ( AllRegisteredPatches < 0 )
    {
      goto LABEL_61;
    }
    AllRegisteredPatches = 0;
    v40 = v82;
    if ( v82 )
    {
      do
      {
        LOBYTE(v39) = v98;
        v41 = MiOpenHotPatchFile(
                (UNICODE_STRING *)(v40 + 40),
                0LL,
                v39,
                &Handle,
                &Object,
                &BugCheckParameter1,
                0LL,
                0LL);
        if ( v41 < 0 )
        {
          if ( AllRegisteredPatches >= 0 )
          {
            AllRegisteredPatches = v41;
          }
        }
        else
        {
          v42 = MiSectionControlArea((__int64)Object);
          v43 = v77;
          if ( v42 == v77 )
          {
            goto LABEL_40;
          }
          MiRemoveFromSystemSpace(BugCheckParameter1);
          *(_QWORD *)&BugCheckParameter1 = 0LL;
          ObfDereferenceObjectWithTag(Object, 'pHmM');
          Object = 0LL;
          ObCloseHandle(Handle, 0);
          Handle = 0LL;
        }
        v40 = *(char **)v40;
      }
      while ( v40 );
      v43 = v77;
LABEL_40:
      if ( v40 )
      {
        MiDereferenceControlAreaBySection(v43, 1u);
        v77 = 0LL;
        DestinationString = *(UNICODE_STRING *)(v40 + 40);
        RtlInitUnicodeString((PUNICODE_STRING)(v40 + 40), 0LL);
        if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
        {
          v44 = v103 == 0;
        }
        else
        {
          v44 = v103 == 3;
        }
        if ( v44 )
        {
          AllRegisteredPatches = MiCaptureHotPatchInfo(
                                   (__int64)&BugCheckParameter1,
                                   v86,
                                   *(_DWORD *)(v4 + 32),
                                   *(_DWORD *)(v4 + 36),
                                   v100,
                                   (unsigned int **)&P,
                                   &v79);
          if ( AllRegisteredPatches >= 0 )
          {
            v45 = (unsigned int *)P;
            v99 = *((_DWORD *)P + 2);
            if ( *(_DWORD *)(v4 + 64) < v99 )
            {
              v2 = v71;
              if ( (_WORD)v102 == 332 )
              {
                v6 = ((*(unsigned int *)(v71 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v71 + 33) << 32)) << 12) | 0xFFF;
                if ( v6 > 0x100000000LL
                  || v3
                  && (v6 = ((*(unsigned int *)(v3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 33) << 32)) << 12) | 0xFFF,
                      v6 > 0x100000000LL) )
                {
                  AllRegisteredPatches = -1073741799;
                  goto LABEL_61;
                }
              }
              if ( (_DWORD)v86 == -1 || (_DWORD)v87 == -1 )
              {
                AllRegisteredPatches = -1073739516;
                goto LABEL_61;
              }
              ProcessHotPatchContext = MiGetProcessHotPatchContext((__int64)v80, 1);
              v48 = (__int64)ProcessHotPatchContext;
              if ( !ProcessHotPatchContext )
              {
                AllRegisteredPatches = -1073741670;
                goto LABEL_60;
              }
              if ( v3 )
              {
                AllRegisteredPatches = MiPrepareToHotPatchVad(
                                         (__int64)ProcessHotPatchContext,
                                         v3,
                                         (__int64)v88,
                                         v47,
                                         v62,
                                         v100,
                                         v45,
                                         0LL,
                                         *(_DWORD *)(a1 + 4) & 1);
                if ( AllRegisteredPatches < 0 )
                {
                  goto LABEL_60;
                }
                v45 = (unsigned int *)P;
              }
              AllRegisteredPatches = MiPrepareToHotPatchVad(v48, v2, (__int64)&v94, v47, v62, v100, v45, (_BYTE *)v4, 1);
              if ( AllRegisteredPatches < 0 )
              {
                goto LABEL_60;
              }
              if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
              {
                AllRegisteredPatches = MiProcessPatchImageCfg(v3, P, (unsigned int *)v79);
                if ( AllRegisteredPatches < 0 )
                {
                  goto LABEL_60;
                }
                LODWORD(v102) = 0;
                AllRegisteredPatches = RtlApplyHotPatch(
                                         *(__int64 *)v96,
                                         *(__int64 *)v95,
                                         0LL,
                                         0,
                                         0LL,
                                         v63,
                                         0LL,
                                         0,
                                         0LL,
                                         v65,
                                         v90,
                                         v88[1],
                                         v91,
                                         v89,
                                         (unsigned int *)&v102,
                                         v66,
                                         (unsigned int *)v92,
                                         v93,
                                         P,
                                         (unsigned int *)v79,
                                         2,
                                         v100,
                                         0LL,
                                         0LL,
                                         0LL,
                                         v67,
                                         v68,
                                         v69,
                                         v70);
                if ( AllRegisteredPatches < 0 )
                {
                  goto LABEL_60;
                }
                v103 = 3;
              }
              if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
              {
                AllRegisteredPatches = MiApplyImageHotPatch((__int64)&v94, (__int64)v88, v4, P, (unsigned int *)v79);
                if ( AllRegisteredPatches < 0 )
                {
LABEL_60:
                  CurrentThread = v72;
                  goto LABEL_61;
                }
              }
              --v72->SpecialApcDisable;
              v54 = (AutoBoost *)KeAbPreAcquire(v48 + 16, 0LL, 0LL, v53);
              v55 = v54;
              v101 = v54;
              if ( _interlockedbittestandset64((volatile signed __int32 *)(v48 + 16), 0LL) )
              {
                ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v48 + 16), v54, (struct _KTHREAD *)(v48 + 16));
                v55 = v101;
              }
              if ( v55 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v55, (void *)1);
                }
                else
                {
                  *((_BYTE *)v55 + 10) = 1;
                }
              }
              if ( *(_QWORD *)&qword_140E369A0
                && **(_DWORD **)&qword_140E369A0
                && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
              {
                v64 = AllRegisteredPatches;
                v57 = v99;
                MiLogHotPatchOperation(
                  v56,
                  v4,
                  *(_DWORD *)(v4 + 32),
                  *(_DWORD *)(v4 + 36),
                  v99,
                  (int *)&v76,
                  &DestinationString.Length,
                  v64,
                  (*(_DWORD *)(a1 + 4) & 2) == 0);
              }
              else
              {
                v57 = v99;
              }
              if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
              {
                v58 = *(UNICODE_STRING *)(v4 + 40);
                *(_QWORD *)(v4 + 56) = v76;
                *(_DWORD *)(v4 + 64) = v57;
                *(UNICODE_STRING *)(v4 + 40) = DestinationString;
                DestinationString = v58;
                if ( !*(_QWORD *)v4 )
                {
                  v59 = *(__int64 **)(v48 + 8);
                  if ( *v59 != v48 )
                  {
                    __fastfail(3u);
                  }
                  *(_QWORD *)v4 = v48;
                  *(_QWORD *)(v4 + 8) = v59;
                  *v59 = v4;
                  *(_QWORD *)(v48 + 8) = v4;
                }
              }
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v48 + 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)(v48 + 16));
              }
              KeAbPostRelease(v48 + 16);
              CurrentThread = v72;
              v44 = v72->SpecialApcDisable++ == -1;
              if ( v44
                && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
              {
                KiCheckForKernelApcDelivery();
              }
              AllRegisteredPatches = 0;
            }
            else
            {
              AllRegisteredPatches = -1073740758;
            }
          }
        }
        else
        {
          AllRegisteredPatches = -1073700861;
        }
LABEL_42:
        v2 = v71;
        goto LABEL_61;
      }
      if ( AllRegisteredPatches < 0 )
      {
        goto LABEL_42;
      }
    }
    AllRegisteredPatches = -1073740588;
    goto LABEL_42;
  }
  AllRegisteredPatches = -1073741558;
LABEL_61:
  if ( AllRegisteredPatches >= 0 )
  {
    goto LABEL_67;
  }
  v8 = 0x400000000020LL;
LABEL_63:
  if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, v8) )
  {
    MiLogHotPatchOperationStatus(v49, v74, HIDWORD(v74), &DestinationString, AllRegisteredPatches, 0);
  }
LABEL_67:
  if ( v2 )
  {
    MiLockVad((__int64)CurrentThread, v2);
    MiWriteVadFlags(v2, 4, v73);
    if ( v4 )
    {
      v50 = -(*(_DWORD *)(v4 + 68) & 2);
      *(_DWORD *)(v4 + 68) &= ~1u;
      v4 &= -(__int64)(v50 != 0);
    }
    MiUnlockAndDereferenceVad(v2);
  }
  if ( v3 )
  {
    MiLockVad((__int64)CurrentThread, v3);
    MiWriteVadFlags(v3, 4, v103);
    MiUnlockAndDereferenceVad(v3);
  }
  if ( v4 )
  {
    MiDeleteHotPatchEntry((char *)v4);
  }
  MiReleaseHotPatchResources((__int64)&v94, v6);
  MiReleaseHotPatchResources((__int64)v88, v51);
  if ( v5 )
  {
    ExReleaseRundownProtection_0(v80 + 61);
  }
  if ( (_QWORD)BugCheckParameter1 )
  {
    MiRemoveFromSystemSpace(BugCheckParameter1);
  }
  if ( v77 )
  {
    MiDereferenceControlAreaBySection(v77, 1u);
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'pHmM');
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v52 = v83;
  while ( v52 )
  {
    v60 = v52;
    v52 = (_QWORD *)*v52;
    RtlFreeAnsiString((PUNICODE_STRING)(v60 + 5));
    ExFreePoolWithTag(v60, 0);
  }
  RtlFreeAnsiString(&DestinationString);
  return (unsigned int)AllRegisteredPatches;
}
