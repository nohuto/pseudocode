/*
 * XREFs of NtfsFspDispatch @ 0x1C0003E20
 * Callers:
 *     NtfsCleanCheckpoint @ 0x1C018F3E4 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsSetCancelRoutine @ 0x1C0006DD0 (NtfsSetCancelRoutine.c)
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     WPP_SF_ @ 0x1C0024644 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsCommonDirectoryControl @ 0x1C009D930 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BC978 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsCommonQueryEa @ 0x1C00E42CC (NtfsCommonQueryEa.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00F58BC (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F95F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonFileSystemControl @ 0x1C0102C3C (NtfsCommonFileSystemControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C0176068 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonLockControl @ 0x1C018EB00 (NtfsCommonLockControl.c)
 *     NtfsCommonQueryQuota @ 0x1C0190700 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0190B94 (NtfsCommonSetQuota.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01E3E9C (NtfsCommonSetVolumeInfo.c)
 */

void __fastcall NtfsFspDispatch(_QWORD *StartContext)
{
  unsigned __int64 v1; // rbp
  __int64 v3; // rcx
  __int64 v4; // r13
  __int64 v5; // r15
  int v6; // eax
  BOOL v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  _OWORD *v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  int v16; // ebx
  unsigned int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int16 v26; // bx
  __int64 v27; // r8
  __int64 v28; // rax
  int v29; // eax
  unsigned int v30; // ecx
  int v31; // eax
  int v32; // ebx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  _QWORD *v42; // rdi
  __int64 v43; // rbx
  KIRQL v44; // al
  int v45; // ecx
  KSPIN_LOCK *v46; // rcx
  unsigned int v47; // r9d
  char v48; // al
  __int64 v49; // rcx
  _QWORD *v50; // rax
  KIRQL *v51; // rdi
  int BugCheckParameter4; // [rsp+20h] [rbp-50h]
  KIRQL NewIrql; // [rsp+70h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = 0LL;
  *(_DWORD *)(v1 + 32) = 0;
  *(_DWORD *)(v1 + 28) = 0;
  v4 = 0LL;
  *(_QWORD *)(v1 + 40) = 0LL;
  *(_DWORD *)(v1 + 4) = 0;
  *(_BYTE *)(v1 + 3) = 0;
  *(_QWORD *)(v1 + 16) = StartContext;
  StartContext[17] = StartContext + 16;
  StartContext[16] = StartContext + 16;
  StartContext[15] = StartContext + 14;
  StartContext[14] = StartContext + 14;
  v5 = StartContext[9];
  *(_QWORD *)(v1 + 56) = v5;
  if ( v5 )
    v3 = *(_QWORD *)(v5 + 184);
  v6 = *((_DWORD *)StartContext + 1);
  v7 = (v6 & 0x4000000) != 0;
  *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v7;
  *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 9) = v7;
  *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) = v6 & 1;
  *((_DWORD *)StartContext + 1) = v6 & 0xFFFFFFFE;
  *((_DWORD *)StartContext + 2) |= 1u;
  if ( (v6 & 0x4000000) == 0 )
  {
    if ( v5 && *(_QWORD *)(v3 + 48) )
    {
      v4 = *(_QWORD *)(v3 + 40);
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = v4;
      ObfReferenceObject((PVOID)v4);
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
    }
    *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 8) = (*((_DWORD *)StartContext + 1) & 0x400000) != 0;
  }
  do
  {
    *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
    KeEnterCriticalRegion();
    if ( (*((_DWORD *)StartContext + 3) & 0x100) != 0 )
    {
      *(_BYTE *)v1 = 0;
    }
    else
    {
      *(_BYTE *)v1 = 1;
      v10 = (_OWORD *)StartContext[10];
      if ( v10 )
      {
        *(_OWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = *v10;
        v11 = v1 + 192;
      }
      else
      {
        v11 = 0LL;
      }
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = v11;
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = IoSetActivityIdThread(v11);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
      {
        BugCheckParameter4 = 0;
        Template_pq(v12, &WORKITEM_START, *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8));
      }
    }
    LOBYTE(v9) = 1;
    LOBYTE(v8) = 1;
    v13 = NtfsInitializeTopLevelIrp(v1 + 128, v8, v9);
    *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v13;
    if ( v5 )
    {
      *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = 16;
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xAC) = 0xFFFFLL;
      *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xB4) = 2;
      if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), (PIO_PRIORITY_INFO)(v1 + 168)) >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        IoPriorityHint = IoGetIoPriorityHint((PIRP)v5);
        IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
        *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 1;
      }
      *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
      StartContext = *(_QWORD **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      v13 = *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    }
    ++NtfsPostRequests;
    do
    {
      v16 = *((_DWORD *)StartContext + 99);
      NtfsUpdateIrpContextWithTopLevel(StartContext, v13);
      *((_DWORD *)StartContext + 99) = v16;
      *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0;
      *((_DWORD *)StartContext + 4) = 0;
      *((_DWORD *)StartContext + 2) |= 0x40u;
      if ( StartContext[20] )
      {
        NtfsCheckpointForLogFileFull(StartContext);
        v17 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) + 1;
        *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v17;
        if ( v17 >= 2 )
          *((_DWORD *)StartContext + 1) |= 0x10u;
      }
      NtfsPreRequestProcessingExtend((_DWORD)StartContext);
      if ( v5 )
      {
        v19 = *((unsigned __int8 *)StartContext + 24);
        if ( v19 <= 0xB )
        {
          if ( v19 == 11 )
          {
            NtfsCommonSetVolumeInfo((int)StartContext);
          }
          else if ( *((unsigned __int8 *)StartContext + 24) > 6u )
          {
            v33 = v19 - 7;
            if ( v33 )
            {
              v34 = v33 - 1;
              if ( v34 )
              {
                v35 = v34 - 1;
                if ( v35 )
                {
                  if ( v35 != 1 )
                    goto LABEL_67;
                  NtfsCommonQueryVolumeInfo((_DWORD)StartContext);
                }
                else
                {
                  NtfsCommonFlushBuffers(StartContext, v5);
                }
              }
              else
              {
                NtfsCommonSetEa(StartContext, v5);
              }
            }
            else
            {
              NtfsCommonQueryEa(StartContext, v5);
            }
          }
          else if ( v19 == 6 )
          {
            KeInitializeEvent((PRKEVENT)(v1 + 104), NotificationEvent, 0);
            StartContext[22] = v1 + 104;
            v31 = NtfsCommonSetInformation(StartContext);
            *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v31;
            if ( v31 == 871 )
            {
              NtfsWaitForOplockCompletionEvent((PIRP)v5, (PVOID)(v1 + 104));
              *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 1;
              v32 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
              goto LABEL_78;
            }
          }
          else if ( *((_BYTE *)StartContext + 24) )
          {
            v21 = v19 - 2;
            if ( !v21 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41)
                && (*((_DWORD *)StartContext + 3) & 0x100000) == 0 )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_18af6e27874de61518fb5c1966e99e14_Traceguids);
              }
              KeBugCheckEx(0x24u, 0xB200130183uLL, 0LL, 0LL, 0LL);
            }
            v22 = v21 - 1;
            if ( v22 )
            {
              v23 = v22 - 1;
              if ( v23 )
              {
                if ( v23 != 1 )
                  goto LABEL_67;
                NtfsCommonQueryInformation((_DWORD)StartContext);
              }
              else
              {
                NtfsCommonWrite((int)StartContext, v5);
              }
            }
            else
            {
              NtfsCommonRead(StartContext);
            }
          }
          else
          {
            *((_DWORD *)StartContext + 2) &= ~2u;
            v24 = StartContext[21];
            *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v24;
            *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v24;
            if ( (StartContext[1] & 0x200) != 0 )
            {
              v29 = NtfsCommonVolumeOpen(StartContext, v5);
            }
            else
            {
              v25 = *(_QWORD *)(v24 + 184);
              v26 = *(_WORD *)(v24 + 192);
              memset((void *)v24, 0, 0xD0uLL);
              v27 = *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
              *(_QWORD *)(v27 + 184) = v25;
              *(_WORD *)(v27 + 192) = v26;
              v28 = *(_QWORD *)(v5 + 184);
              *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v28;
              *(_QWORD *)(v27 + 176) = v28;
              v29 = NtfsCommonCreate((int)StartContext, (PIRP)v5, v27);
            }
            *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v29;
          }
        }
        else
        {
          v20 = v19 - 12;
          if ( v20 )
          {
            v30 = v20 - 1;
            if ( v30 )
            {
              v36 = v30 - 1;
              if ( v36 )
              {
                v37 = v36 - 3;
                if ( v37 )
                {
                  v38 = v37 - 1;
                  if ( v38 )
                  {
                    v39 = v38 - 2;
                    if ( v39 )
                    {
                      v40 = v39 - 1;
                      if ( v40 )
                      {
                        v41 = v40 - 4;
                        if ( v41 )
                        {
                          if ( v41 != 1 )
                          {
LABEL_67:
                            StartContext = *(_QWORD **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
                            if ( (_BYTE)NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(
                                *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
                                3221225488LL,
                                1245782LL);
                            LOBYTE(v18) = 1;
                            NtfsExtendedCompleteRequestInternal(StartContext, v5, 3221225488LL, v18, 0);
                            goto LABEL_77;
                          }
                          NtfsCommonSetQuota((_DWORD)StartContext);
                        }
                        else
                        {
                          NtfsCommonQueryQuota((int)StartContext);
                        }
                      }
                      else
                      {
                        NtfsCommonSetSecurityInfo(StartContext, v5);
                      }
                    }
                    else
                    {
                      NtfsCommonQuerySecurityInfo(StartContext, v5);
                    }
                  }
                  else
                  {
                    NtfsCommonCleanup(StartContext);
                  }
                }
                else
                {
                  NtfsCommonLockControl(StartContext, (PIRP)v5);
                }
              }
              else
              {
                NtfsCommonDeviceControl((_DWORD)StartContext);
              }
            }
            else
            {
              NtfsCommonFileSystemControl((_DWORD)StartContext);
            }
          }
          else
          {
            NtfsCommonDirectoryControl((_DWORD)StartContext, v5);
          }
        }
      }
      else
      {
        LOBYTE(v18) = 1;
        NtfsExtendedCompleteRequestInternal(
          *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
          0LL,
          0LL,
          v18,
          1);
        StartContext = 0LL;
        *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
      }
LABEL_77:
      v32 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
LABEL_78:
      v13 = *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
    }
    while ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 2) );
    if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 3) )
    {
      IoApplyPriorityInfoThread((PIO_PRIORITY_INFO)(v1 + 168), 0LL, KeGetCurrentThread());
      *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 3) = 0;
      StartContext = *(_QWORD **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    }
    if ( *(_BYTE *)v1 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
      {
        BugCheckParameter4 = 0;
        Template_pq(v13, &WORKITEM_COMPLETE, *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8));
      }
      IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x30));
    }
    KeLeaveCriticalRegion();
    if ( (_BYTE)v32 )
      break;
    if ( !v4 )
    {
      if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 8) )
        KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
      return;
    }
    v42 = 0LL;
    v43 = 0LL;
    v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 5704));
    *(_BYTE *)v1 = v44;
    if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
      --*(_DWORD *)(v4 + 5604);
    while ( 1 )
    {
      v45 = *(_DWORD *)(v4 + 5608);
      if ( !v45 && !*(_DWORD *)(v4 + 5656) )
        break;
      if ( !*(_DWORD *)(v4 + 5656) || *(_DWORD *)(v4 + 5604) )
      {
        v48 = 0;
        *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
        if ( v45 )
          v43 = v4 + 5608;
      }
      else
      {
        v47 = *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) + 1;
        *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v47;
        if ( v47 <= 0x14 && v45 )
        {
          v43 = v4 + 5608;
          v48 = 0;
        }
        else
        {
          v43 = v4 + 5656;
          *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
          *(_DWORD *)(v4 + 5604) = 1;
          v48 = 1;
        }
      }
      *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) = v48;
      if ( !v43 )
      {
        v42 = 0LL;
LABEL_104:
        v44 = *(_BYTE *)v1;
        break;
      }
      v42 = *(_QWORD **)(v43 + 32);
      StartContext = v42 - 14;
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v42 - 14;
      v5 = *(v42 - 5);
      *(_QWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v5;
      if ( (unsigned __int8)NtfsSetCancelRoutine(v5, 0LL, 0LL, 0LL, BugCheckParameter4) )
      {
        --*(_DWORD *)v43;
        v49 = *v42;
        v50 = (_QWORD *)v42[1];
        if ( *(_QWORD **)(*v42 + 8LL) != v42 || (_QWORD *)*v50 != v42 )
          __fastfail(3u);
        *v50 = v49;
        *(_QWORD *)(v49 + 8) = v50;
        StartContext[17] = StartContext + 16;
        StartContext[16] = StartContext + 16;
        v42[1] = v42;
        *v42 = v42;
        goto LABEL_104;
      }
      if ( *(_BYTE *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
        --*(_DWORD *)(v4 + 5604);
      v51 = (KIRQL *)(v5 + 69);
      IoAcquireCancelSpinLock((PKIRQL)(v5 + 69));
      if ( _InterlockedExchange64((volatile __int64 *)(v5 + 104), 0LL) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 5704), *v51);
        *v51 = *(_BYTE *)v1;
        _guard_dispatch_icall_fptr();
      }
      else
      {
        IoReleaseCancelSpinLock(*v51);
        KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 5704), *(_BYTE *)v1);
      }
      v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 5704));
      *(_BYTE *)v1 = v44;
      v42 = 0LL;
      v43 = 0LL;
      StartContext = *(_QWORD **)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    }
    v46 = (KSPIN_LOCK *)(v4 + 5704);
    if ( !v42 )
    {
      --*(_DWORD *)(v4 + 5600);
      KeReleaseSpinLock(v46, v44);
      ObfDereferenceObject((PVOID)v4);
      return;
    }
    KeReleaseSpinLock(v46, v44);
    if ( *(_DWORD *)v43 < (unsigned int)dword_1C0071338 )
      KeSetEvent((PRKEVENT)(v43 + 8), 0, 0);
    *(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0;
    *((_DWORD *)StartContext + 2) |= 1u;
  }
  while ( !(unsigned __int8)*(_DWORD *)(((unsigned __int64)&NewIrql & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) );
}
