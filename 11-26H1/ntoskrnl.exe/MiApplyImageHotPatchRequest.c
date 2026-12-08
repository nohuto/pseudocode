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
  struct _KTHREAD *CurrentThread; // r13
  __int64 v7; // r10
  _EX_RUNDOWN_REF *Process; // rcx
  int v9; // eax
  signed int AllRegisteredPatches; // edi
  __int64 v11; // rcx
  BOOLEAN v12; // al
  int VadForHotPatchInProgress; // eax
  ULONG_PTR v14; // r13
  __int64 v15; // rcx
  unsigned __int64 LockedVadEvent; // rax
  __int64 v17; // r8
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  __int64 v20; // rdi
  int v21; // eax
  PVOID v22; // rax
  signed __int64 v23; // rax
  __int64 v24; // rcx
  __int16 v25; // ax
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  char v30; // di
  signed __int64 v31; // rax
  unsigned __int64 *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // eax
  char v36; // cl
  __int64 v37; // r8
  char *v38; // r14
  int v39; // eax
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rcx
  bool v42; // zf
  unsigned int *v43; // rdi
  _QWORD *ProcessHotPatchContext; // rax
  __int64 v45; // r9
  __int64 v46; // r13
  __int64 v47; // r10
  char v48; // dl
  _QWORD *v49; // rsi
  struct _KLOCK_ENTRIES *v50; // r9
  AutoBoost *v51; // rax
  AutoBoost *v52; // rcx
  __int64 v53; // rcx
  unsigned int v54; // edi
  UNICODE_STRING v55; // xmm1
  __int64 *v56; // rax
  _QWORD *v57; // rbx
  int v59; // [rsp+20h] [rbp-2E8h]
  char v60; // [rsp+28h] [rbp-2E0h]
  int v61; // [rsp+38h] [rbp-2D0h]
  int v62; // [rsp+48h] [rbp-2C0h]
  char v63; // [rsp+78h] [rbp-290h]
  int v64; // [rsp+C8h] [rbp-240h]
  int v65; // [rsp+D0h] [rbp-238h]
  unsigned int v66; // [rsp+D8h] [rbp-230h]
  unsigned int v67; // [rsp+E0h] [rbp-228h]
  __int64 v68; // [rsp+F0h] [rbp-218h] BYREF
  struct _KTHREAD *v69; // [rsp+F8h] [rbp-210h]
  int v70; // [rsp+100h] [rbp-208h] BYREF
  __int64 v71; // [rsp+108h] [rbp-200h]
  PVOID P; // [rsp+110h] [rbp-1F8h] BYREF
  ULONG_PTR v73; // [rsp+118h] [rbp-1F0h] BYREF
  unsigned __int64 v74; // [rsp+120h] [rbp-1E8h]
  PVOID Object; // [rsp+128h] [rbp-1E0h] BYREF
  __int64 v76; // [rsp+130h] [rbp-1D8h] BYREF
  _EX_RUNDOWN_REF *v77; // [rsp+138h] [rbp-1D0h]
  HANDLE Handle; // [rsp+140h] [rbp-1C8h] BYREF
  char *v79; // [rsp+148h] [rbp-1C0h] BYREF
  PVOID v80; // [rsp+150h] [rbp-1B8h]
  UNICODE_STRING DestinationString; // [rsp+160h] [rbp-1A8h] BYREF
  __int128 BugCheckParameter1; // [rsp+170h] [rbp-198h] BYREF
  signed __int64 v83; // [rsp+180h] [rbp-188h]
  signed __int64 v84; // [rsp+188h] [rbp-180h]
  __int64 v85[4]; // [rsp+190h] [rbp-178h] BYREF
  int v86; // [rsp+1B4h] [rbp-154h]
  __int64 v87; // [rsp+1D8h] [rbp-130h]
  __int64 v88; // [rsp+1E0h] [rbp-128h]
  __int64 v89; // [rsp+220h] [rbp-E8h]
  int v90; // [rsp+228h] [rbp-E0h]
  __int64 v91; // [rsp+230h] [rbp-D8h] BYREF
  int v92[2]; // [rsp+238h] [rbp-D0h]
  int v93[2]; // [rsp+278h] [rbp-90h]
  char v94; // [rsp+310h] [rbp+8h]
  char v95; // [rsp+310h] [rbp+8h]
  unsigned int v96; // [rsp+310h] [rbp+8h]
  __int16 v97; // [rsp+318h] [rbp+10h]
  AutoBoost *v98; // [rsp+318h] [rbp+10h]
  __int64 v99; // [rsp+320h] [rbp+18h] BYREF
  int v100; // [rsp+328h] [rbp+20h] BYREF

  memset_0(&v91, 0, 0xA0uLL);
  memset_0(v85, 0, 0xA0uLL);
  v80 = 0LL;
  v79 = 0LL;
  v76 = 0LL;
  v2 = 0LL;
  DestinationString = 0LL;
  v68 = 0LL;
  v3 = 0LL;
  v73 = 0LL;
  v4 = 0LL;
  v74 = 0LL;
  BugCheckParameter1 = 0uLL;
  P = 0LL;
  Object = 0LL;
  Handle = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  v5 = 0;
  MiInitializeImageHotPatchContext(&v91, 0, 0LL);
  MiInitializeImageHotPatchContext(v85, 0, 0LL);
  CurrentThread = KeGetCurrentThread();
  v7 = 0x400000000020LL;
  v42 = *(_DWORD *)a1 == 2;
  v71 = 0LL;
  v70 = 0;
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  v77 = Process;
  v100 = 0;
  v69 = CurrentThread;
  if ( !v42
    || *(_QWORD *)(a1 + 8) != -1LL
    || (v9 = *(_DWORD *)(a1 + 4), (v9 & 0x7FFFFFFC) != 0)
    || (v9 & 3) == 0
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
  v97 = *(_WORD *)(v11 + 1772);
  v12 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v11 + 488));
  v5 = v12 & 1;
  if ( (v12 & 1) != 0 )
  {
    VadForHotPatchInProgress = MiGetVadForHotPatchInProgress(*(_QWORD *)(a1 + 16), 0, (ULONG_PTR *)&v68, &v70);
    v2 = v68;
    AllRegisteredPatches = VadForHotPatchInProgress;
    if ( VadForHotPatchInProgress < 0 )
    {
      goto LABEL_61;
    }
    v14 = v68;
    v99 = ***(_QWORD ***)(v68 + 80);
    v15 = *(_QWORD *)(v99 + 56);
    LODWORD(v71) = *(_DWORD *)(v15 + 60);
    HIDWORD(v71) = *(_DWORD *)(v15 + 72);
    v94 = *(_BYTE *)(v99 + 15);
    LockedVadEvent = MiLocateLockedVadEvent(v68, 0x200u);
    if ( LockedVadEvent )
    {
      v4 = *(_QWORD *)(LockedVadEvent + 24);
    }
    else
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      PoolMm = ExAllocatePoolMm(64LL, 104LL, 1648912717LL, CurrentProcessorColor | 0x80000000);
      v20 = (__int64)PoolMm;
      if ( !PoolMm )
      {
LABEL_15:
        AllRegisteredPatches = -1073741670;
        goto LABEL_27;
      }
      PoolMm[4] = 512;
      v21 = MmGetCurrentProcessorColor();
      v22 = ExAllocatePoolMm(256LL, 72LL, 1313165384LL, v21 | 0x80000000);
      *(_QWORD *)(v20 + 24) = v22;
      if ( !v22 )
      {
        ExFreePoolWithTag((PVOID)v20, 0);
        goto LABEL_15;
      }
      *(_BYTE *)(v20 + 11) = (unsigned __int8)v77 >> 4;
      MiInsertVadEvent(v2, v20, 1);
      v4 = *(_QWORD *)(v20 + 24);
      v17 = v99;
      v70 = 2;
      *(_QWORD *)(v4 + 32) = v71;
    }
    *(_DWORD *)(v4 + 68) |= 1u;
    v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 24), -1LL, -1LL);
    v24 = *(_QWORD *)(v17 + 56);
    v83 = v23;
    v25 = *(_WORD *)(v24 + 48);
    LOWORD(v99) = v25;
    if ( v25 != -31132 && v25 != 332 && v25 != -21916 )
    {
      AllRegisteredPatches = -1073741701;
      goto LABEL_27;
    }
    CurrentThread = v69;
    MiUnlockVad((__int64)v69, v2);
    v26 = MiGetVadForHotPatchInProgress(*(_QWORD *)(a1 + 24), 1, &v73, &v100);
    v3 = v73;
    AllRegisteredPatches = v26;
    if ( v26 < 0 )
    {
      goto LABEL_61;
    }
    v14 = v73;
    v27 = ***(_QWORD ***)(v73 + 80);
    v28 = *(_QWORD *)(v27 + 56);
    if ( (_WORD)v99 != *(_WORD *)(v28 + 48) )
    {
      AllRegisteredPatches = -1073741621;
LABEL_27:
      if ( v14 )
      {
        v29 = v14;
        CurrentThread = v69;
        MiUnlockVad((__int64)v69, v29);
        goto LABEL_61;
      }
      goto LABEL_60;
    }
    v30 = v94 & 0xF;
    LODWORD(v73) = *(_DWORD *)(v28 + 60);
    HIDWORD(v73) = *(_DWORD *)(v28 + 72);
    v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(v27 + 24), -1LL, -1LL);
    v32 = *(unsigned __int64 **)(v3 + 80);
    v84 = v31;
    v74 = *v32;
    MiReferenceMappedControlArea(v74);
    CurrentThread = v69;
    MiUnlockVad((__int64)v69, v3);
    LOBYTE(v33) = 8;
    LOBYTE(v34) = v30;
    v35 = SeCompareSigningLevels(v34, v33);
    v36 = 8;
    if ( v35 )
    {
      v36 = v94 & 0xF;
    }
    v95 = v36;
    AllRegisteredPatches = MiGetAllRegisteredPatches((__int64)v77, v71, SHIDWORD(v71), &v79);
    v80 = v79;
    if ( AllRegisteredPatches < 0 )
    {
      goto LABEL_61;
    }
    AllRegisteredPatches = 0;
    v38 = v79;
    if ( v79 )
    {
      do
      {
        LOBYTE(v37) = v95;
        v39 = MiOpenHotPatchFile(
                (UNICODE_STRING *)(v38 + 40),
                0LL,
                v37,
                &Handle,
                &Object,
                &BugCheckParameter1,
                0LL,
                0LL);
        if ( v39 < 0 )
        {
          if ( AllRegisteredPatches >= 0 )
          {
            AllRegisteredPatches = v39;
          }
        }
        else
        {
          v40 = MiSectionControlArea((__int64)Object);
          v41 = v74;
          if ( v40 == v74 )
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
        v38 = *(char **)v38;
      }
      while ( v38 );
      v41 = v74;
LABEL_40:
      if ( v38 )
      {
        MiDereferenceControlAreaBySection(v41, 1u);
        v74 = 0LL;
        DestinationString = *(UNICODE_STRING *)(v38 + 40);
        RtlInitUnicodeString((PUNICODE_STRING)(v38 + 40), 0LL);
        if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
        {
          v42 = v100 == 0;
        }
        else
        {
          v42 = v100 == 3;
        }
        if ( v42 )
        {
          AllRegisteredPatches = MiCaptureHotPatchInfo(
                                   (__int64)&BugCheckParameter1,
                                   v83,
                                   *(_DWORD *)(v4 + 32),
                                   *(_DWORD *)(v4 + 36),
                                   v97,
                                   (unsigned int **)&P,
                                   &v76);
          if ( AllRegisteredPatches >= 0 )
          {
            v43 = (unsigned int *)P;
            v96 = *((_DWORD *)P + 2);
            if ( *(_DWORD *)(v4 + 64) < v96 )
            {
              v2 = v68;
              if ( (_WORD)v99 == 332
                && ((((*(unsigned int *)(v68 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v68 + 33) << 32)) << 12) | 0xFFF) > 0x100000000LL
                 || v3
                 && (((*(unsigned int *)(v3 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v3 + 33) << 32)) << 12) | 0xFFF) > 0x100000000LL) )
              {
                AllRegisteredPatches = -1073741799;
                goto LABEL_61;
              }
              if ( (_DWORD)v83 == -1 || (_DWORD)v84 == -1 )
              {
                AllRegisteredPatches = -1073739516;
                goto LABEL_61;
              }
              ProcessHotPatchContext = MiGetProcessHotPatchContext((__int64)v77, 1);
              v46 = (__int64)ProcessHotPatchContext;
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
                                         (__int64)v85,
                                         v45,
                                         v59,
                                         v97,
                                         v43,
                                         0LL,
                                         *(_DWORD *)(a1 + 4) & 1);
                if ( AllRegisteredPatches < 0 )
                {
                  goto LABEL_60;
                }
                v43 = (unsigned int *)P;
              }
              AllRegisteredPatches = MiPrepareToHotPatchVad(v46, v2, (__int64)&v91, v45, v59, v97, v43, (_BYTE *)v4, 1);
              if ( AllRegisteredPatches < 0 )
              {
                goto LABEL_60;
              }
              if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
              {
                AllRegisteredPatches = MiProcessPatchImageCfg(v3, P, (unsigned int *)v76);
                if ( AllRegisteredPatches < 0 )
                {
                  goto LABEL_60;
                }
                LODWORD(v99) = 0;
                AllRegisteredPatches = RtlApplyHotPatch(
                                         *(__int64 *)v93,
                                         *(__int64 *)v92,
                                         0LL,
                                         0,
                                         0LL,
                                         v60,
                                         0LL,
                                         0,
                                         0LL,
                                         v62,
                                         v87,
                                         v85[1],
                                         v88,
                                         v86,
                                         (unsigned int *)&v99,
                                         v63,
                                         (unsigned int *)v89,
                                         v90,
                                         P,
                                         (unsigned int *)v76,
                                         2,
                                         v97,
                                         0LL,
                                         0LL,
                                         0LL,
                                         v64,
                                         v65,
                                         v66,
                                         v67);
                if ( AllRegisteredPatches < 0 )
                {
                  goto LABEL_60;
                }
                v100 = 3;
              }
              if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
              {
                AllRegisteredPatches = MiApplyImageHotPatch((__int64)&v91, (__int64)v85, v4, P, (unsigned int *)v76);
                if ( AllRegisteredPatches < 0 )
                {
LABEL_60:
                  CurrentThread = v69;
                  goto LABEL_61;
                }
              }
              --v69->SpecialApcDisable;
              v51 = (AutoBoost *)KeAbPreAcquire(v46 + 16, 0LL, 0LL, v50);
              v52 = v51;
              v98 = v51;
              if ( _interlockedbittestandset64((volatile signed __int32 *)(v46 + 16), 0LL) )
              {
                ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v46 + 16), v51, (struct _KTHREAD *)(v46 + 16));
                v52 = v98;
              }
              if ( v52 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v52, (void *)1);
                }
                else
                {
                  *((_BYTE *)v52 + 10) = 1;
                }
              }
              if ( *(_QWORD *)&qword_140E369A0
                && **(_DWORD **)&qword_140E369A0
                && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
              {
                v61 = AllRegisteredPatches;
                v54 = v96;
                MiLogHotPatchOperation(
                  v53,
                  v4,
                  *(_DWORD *)(v4 + 32),
                  *(_DWORD *)(v4 + 36),
                  v96,
                  (int *)&v73,
                  &DestinationString.Length,
                  v61,
                  (*(_DWORD *)(a1 + 4) & 2) == 0);
              }
              else
              {
                v54 = v96;
              }
              if ( (*(_DWORD *)(a1 + 4) & 2) != 0 )
              {
                v55 = *(UNICODE_STRING *)(v4 + 40);
                *(_QWORD *)(v4 + 56) = v73;
                *(_DWORD *)(v4 + 64) = v54;
                *(UNICODE_STRING *)(v4 + 40) = DestinationString;
                DestinationString = v55;
                if ( !*(_QWORD *)v4 )
                {
                  v56 = *(__int64 **)(v46 + 8);
                  if ( *v56 != v46 )
                  {
                    __fastfail(3u);
                  }
                  *(_QWORD *)v4 = v46;
                  *(_QWORD *)(v4 + 8) = v56;
                  *v56 = v4;
                  *(_QWORD *)(v46 + 8) = v4;
                }
              }
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)(v46 + 16));
              }
              KeAbPostRelease(v46 + 16);
              CurrentThread = v69;
              v42 = v69->SpecialApcDisable++ == -1;
              if ( v42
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
        v2 = v68;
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
  v7 = 0x400000000020LL;
LABEL_63:
  if ( *(_QWORD *)&qword_140E369A0 && **(_DWORD **)&qword_140E369A0 && tlgKeywordOn(*(__int64 *)&qword_140E369A0, v7) )
  {
    MiLogHotPatchOperationStatus(v47, v71, HIDWORD(v71), &DestinationString, AllRegisteredPatches, 0);
  }
LABEL_67:
  if ( v2 )
  {
    MiLockVad((__int64)CurrentThread, v2);
    MiWriteVadFlags(v2, 4, v70);
    if ( v4 )
    {
      v48 = -(*(_DWORD *)(v4 + 68) & 2);
      *(_DWORD *)(v4 + 68) &= ~1u;
      v4 &= -(__int64)(v48 != 0);
    }
    MiUnlockAndDereferenceVad(v2);
  }
  if ( v3 )
  {
    MiLockVad((__int64)CurrentThread, v3);
    MiWriteVadFlags(v3, 4, v100);
    MiUnlockAndDereferenceVad(v3);
  }
  if ( v4 )
  {
    MiDeleteHotPatchEntry((char *)v4);
  }
  MiReleaseHotPatchResources((__int64)&v91);
  MiReleaseHotPatchResources((__int64)v85);
  if ( v5 )
  {
    ExReleaseRundownProtection_0(v77 + 61);
  }
  if ( (_QWORD)BugCheckParameter1 )
  {
    MiRemoveFromSystemSpace(BugCheckParameter1);
  }
  if ( v74 )
  {
    MiDereferenceControlAreaBySection(v74, 1u);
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
  v49 = v80;
  while ( v49 )
  {
    v57 = v49;
    v49 = (_QWORD *)*v49;
    RtlFreeAnsiString((PUNICODE_STRING)(v57 + 5));
    ExFreePoolWithTag(v57, 0);
  }
  RtlFreeAnsiString(&DestinationString);
  return (unsigned int)AllRegisteredPatches;
}
