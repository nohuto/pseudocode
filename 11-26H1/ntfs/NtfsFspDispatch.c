/*
 * XREFs of NtfsFspDispatch @ 0x1400259E0
 * Callers:
 *     NtfsCleanCheckpoint @ 0x14028DD70 (NtfsCleanCheckpoint.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCommonQueryQuota @ 0x1400E4C10 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E5140 (NtfsCommonSetQuota.c)
 *     NtfsCommonSetVolumeInfo @ 0x140116E50 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140122420 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonQuerySecurityInfo @ 0x140122CE0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x14019F970 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsCommonFileSystemControl @ 0x1401DA1F0 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonDeviceControl @ 0x14021D4A0 (NtfsCommonDeviceControl.c)
 *     NtfsCommonQueryEa @ 0x1402228A0 (NtfsCommonQueryEa.c)
 *     NtfsCommonLockControl @ 0x1402270F8 (NtfsCommonLockControl.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x140263C58 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 */

void __fastcall NtfsFspDispatch(char *StartContext)
{
  __int64 v2; // rcx
  char *v3; // rdi
  __int64 v4; // rbx
  int v5; // eax
  char v6; // r8
  ULONG_PTR v7; // r12
  struct _KTHREAD *CurrentThread; // rdi
  IO_PRIORITY_HINT IoPriorityHint; // eax
  unsigned int v10; // r13d
  int v11; // esi
  __int64 v12; // rdx
  int v13; // edx
  int v14; // edx
  unsigned int v15; // edx
  char v16; // si
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r13
  __int64 v21; // rsi
  __int16 v22; // di
  _BYTE *v23; // rcx
  __int64 v24; // r8
  char *v25; // r13
  KIRQL v26; // si
  int *v27; // r13
  unsigned int v28; // ecx
  int *v29; // rdi
  int v30; // eax
  _QWORD *v31; // r12
  int *v32; // rdx
  int *v33; // rdi
  KSPIN_LOCK *v34; // rcx
  _OWORD *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r9
  char v38; // al
  __int64 v39; // rcx
  _QWORD *v40; // rax
  int v41; // eax
  void (__fastcall *v42)(_QWORD, __int64); // r12
  KIRQL v43; // cl
  __int64 v44; // [rsp+0h] [rbp-70h]
  _BYTE v45[48]; // [rsp+10h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp-10h]
  int v47; // [rsp+68h] [rbp-8h]
  UCHAR Irql; // [rsp+70h] [rbp+0h] BYREF
  char v49; // [rsp+71h] [rbp+1h]
  char v50; // [rsp+72h] [rbp+2h]
  char v51; // [rsp+73h] [rbp+3h]
  bool v52; // [rsp+74h] [rbp+4h]
  unsigned int v53; // [rsp+78h] [rbp+8h]
  int v54; // [rsp+7Ch] [rbp+Ch]
  int v55; // [rsp+80h] [rbp+10h]
  int v56; // [rsp+84h] [rbp+14h]
  int v57; // [rsp+88h] [rbp+18h]
  char *v58; // [rsp+90h] [rbp+20h]
  int *v59; // [rsp+98h] [rbp+28h]
  int v60; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v61; // [rsp+A4h] [rbp+34h]
  ULONG_PTR BugCheckParameter2; // [rsp+A8h] [rbp+38h]
  _BYTE *v63; // [rsp+B0h] [rbp+40h]
  PVOID Object; // [rsp+B8h] [rbp+48h]
  int v65; // [rsp+C0h] [rbp+50h]
  _BYTE *v66; // [rsp+C8h] [rbp+58h]
  __int64 v67; // [rsp+D0h] [rbp+60h]
  ULONG_PTR v68; // [rsp+D8h] [rbp+68h]
  char *v69; // [rsp+E0h] [rbp+70h]
  struct _KEVENT Event; // [rsp+E8h] [rbp+78h] BYREF
  _OWORD v71[2]; // [rsp+100h] [rbp+90h] BYREF
  __int64 v72; // [rsp+120h] [rbp+B0h]
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+128h] [rbp+B8h] BYREF
  _BYTE v74[24]; // [rsp+138h] [rbp+C8h] BYREF

  memset(v71, 0, sizeof(v71));
  v72 = 0LL;
  v2 = 0LL;
  v56 = 0;
  v55 = 0;
  v3 = 0LL;
  Object = 0LL;
  v52 = 0;
  v53 = 0;
  memset(&Event, 0, sizeof(Event));
  v51 = 0;
  PriorityInfo = 0LL;
  LOWORD(v61) = 0;
  v60 = 0;
  v63 = 0LL;
  v66 = 0LL;
  BugCheckParameter2 = (ULONG_PTR)StartContext;
  *((_QWORD *)StartContext + 22) = StartContext + 168;
  *((_QWORD *)StartContext + 21) = StartContext + 168;
  *((_QWORD *)StartContext + 20) = StartContext + 152;
  *((_QWORD *)StartContext + 19) = StartContext + 152;
  v4 = *((_QWORD *)StartContext + 14);
  v67 = v4;
  if ( v4 )
    v2 = *(_QWORD *)(v4 + 184);
  v5 = *((_DWORD *)StartContext + 1);
  v57 = v5 & 0x4000000;
  v65 = v5 & 0x4000000;
  v6 = v5 & 1;
  v54 = v5 & 1;
  *((_DWORD *)StartContext + 1) = v5 & 0xFFFFFFFE;
  *((_DWORD *)StartContext + 3) |= 1u;
  if ( (v5 & 0x4000000) == 0 )
  {
    if ( v4 && *(_QWORD *)(v2 + 48) )
    {
      v3 = *(char **)(v2 + 40);
      Object = v3;
      ObfReferenceObject(v3);
      v6 = v54;
    }
    else
    {
      Object = 0LL;
    }
    v52 = (*((_DWORD *)StartContext + 1) & 0x400000) != 0;
  }
  v58 = v3;
  v69 = v3;
  v50 = v6;
LABEL_9:
  v59 = 0LL;
  memset(v74, 0, sizeof(v74));
  KeEnterCriticalRegion();
  if ( (*((_DWORD *)StartContext + 4) & 0x100LL) != 0 )
  {
    Irql = 0;
  }
  else
  {
    Irql = 1;
    v35 = (_OWORD *)*((_QWORD *)StartContext + 15);
    if ( v35 )
    {
      *(_OWORD *)&v74[8] = *v35;
      *(_QWORD *)v74 = &v74[8];
    }
    else
    {
      *(_QWORD *)v74 = 0LL;
    }
    v59 = (int *)IoSetActivityIdThread(*(_QWORD *)v74);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(BugCheckParameter4) = 0;
      McTemplateK0pq_EtwWriteTransfer(v36, (__int64)&WORKITEM_START, *(__int64 *)v74, v37, BugCheckParameter4);
    }
  }
  v7 = NtfsInitializeTopLevelIrp((__int64)v71, 3, *((_QWORD *)StartContext + 13));
  v68 = v7;
  if ( v4 )
  {
    PriorityInfo.Size = 16;
    *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
    PriorityInfo.IoPriority = IoPriorityNormal;
    if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      IoPriorityHint = IoGetIoPriorityHint((PIRP)v4);
      IoSetIoPriorityHintIntoThread(CurrentThread, (unsigned int)IoPriorityHint);
      v51 = 1;
    }
    v10 = 0;
    v53 = 0;
  }
  else
  {
    v10 = v53;
  }
  ++NtfsPostRequests;
  do
  {
    v11 = *((_DWORD *)StartContext + 109);
    v12 = *(_QWORD *)(v7 + 32);
    if ( v12 )
    {
      v13 = *(_DWORD *)(v12 + 436);
    }
    else
    {
      *(_DWORD *)(v7 + 4) = 1397118030;
      *(_QWORD *)(v7 + 32) = StartContext;
      *((_DWORD *)StartContext + 3) |= 0x100000u;
      IoSetTopLevelIrp((PIRP)v7);
      if ( !*(_BYTE *)(v7 + 1) )
      {
        v14 = *((_DWORD *)StartContext + 108);
        goto LABEL_20;
      }
      v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 24) + 32LL) + 436LL);
    }
    v14 = *((_DWORD *)StartContext + 108) | v13;
LABEL_20:
    v15 = v14 & 0xFFFFFBFF;
    *((_DWORD *)StartContext + 108) = v15;
    *((_DWORD *)StartContext + 109) |= v15;
    *((_QWORD *)StartContext + 18) = *(_QWORD *)(v7 + 32);
    *((_DWORD *)StartContext + 109) = v11;
    v16 = 0;
    v49 = 0;
    *((_DWORD *)StartContext + 6) = 0;
    *((_DWORD *)StartContext + 3) |= 0x40u;
    if ( *((_QWORD *)StartContext + 25) )
    {
      NtfsCheckpointForLogFileFull(StartContext);
      if ( (unsigned int)++v56 >= 2 )
        *((_DWORD *)StartContext + 1) |= 0x10u;
    }
    if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v10) )
    {
      v60 = 8;
      v61 = v10;
      CcErrorCallbackRoutine(&v60);
    }
    NtfsPreRequestProcessingExtend((__int64)StartContext, v10);
    if ( v4 )
    {
      if ( StartContext[32] == 4 )
      {
        if ( !v63 )
        {
          v63 = v45;
          v66 = v45;
        }
        NtfsCommonWrite((int)StartContext, v4);
      }
      else
      {
        switch ( StartContext[32] )
        {
          case 0:
            *((_DWORD *)StartContext + 3) &= ~2u;
            v20 = *((_QWORD *)StartContext + 26);
            if ( (*((_DWORD *)StartContext + 3) & 0x200) != 0 )
            {
              v10 = NtfsCommonVolumeOpen(StartContext, v4);
              v53 = v10;
            }
            else
            {
              v21 = *(_QWORD *)(v20 + 184);
              v22 = *(_WORD *)(v20 + 70);
              memset(*((void **)StartContext + 26), 0, 0xF0uLL);
              *(_QWORD *)(v20 + 184) = v21;
              *(_WORD *)(v20 + 70) = v22;
              *(_QWORD *)(v20 + 176) = *(_QWORD *)(v4 + 184);
              v10 = NtfsCommonCreate((int)StartContext, (PIRP)v4);
              v53 = v10;
              v16 = v49;
            }
            break;
          case 2:
            if ( (*((_DWORD *)StartContext + 4) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
            {
              McTemplateU0_EtwWriteTransfer(v17, &fspdisp_c402);
            }
            KeBugCheckEx(0x24u, 0xB200130196uLL, 0LL, 0LL, 0LL);
          case 3:
            v23 = v63;
            if ( !v63 )
            {
              v23 = v45;
              v63 = v45;
              v66 = v45;
            }
            NtfsCommonRead(StartContext, v4, (__int64)v23);
            break;
          case 5:
            NtfsCommonQueryInformation((_DWORD)StartContext);
            break;
          case 6:
            KeInitializeEvent(&Event, NotificationEvent, 0);
            *((_QWORD *)StartContext + 27) = &Event;
            v10 = NtfsCommonSetInformation(StartContext);
            v53 = v10;
            if ( v10 == 871 )
            {
              v47 = 0;
              NtfsWaitForOplockCompletionEvent(v18, v4, v24, &Event);
              v16 = 1;
              v49 = 1;
            }
            break;
          case 7:
            NtfsCommonQueryEa(StartContext, v4);
            break;
          case 8:
            NtfsCommonSetEa((int)StartContext);
            break;
          case 9:
            NtfsCommonFlushBuffers(StartContext, v4);
            break;
          case 10:
            NtfsCommonQueryVolumeInfo(StartContext, v4);
            break;
          case 11:
            NtfsCommonSetVolumeInfo(StartContext, v4);
            break;
          case 12:
            NtfsCommonDirectoryControl(StartContext, v4);
            break;
          case 13:
            NtfsCommonFileSystemControl((_DWORD)StartContext);
            break;
          case 14:
            NtfsCommonDeviceControl((_DWORD)StartContext);
            break;
          case 17:
            NtfsCommonLockControl(StartContext, (PIRP)v4);
            break;
          case 18:
            NtfsCommonCleanup((int)StartContext);
            break;
          case 20:
            NtfsCommonQuerySecurityInfo(StartContext, v4);
            break;
          case 21:
            NtfsCommonSetSecurityInfo((_DWORD)StartContext, (PIRP)v4);
            break;
          case 25:
            NtfsCommonQueryQuota(StartContext, v4);
            break;
          case 26:
            NtfsCommonSetQuota(StartContext);
            break;
          default:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC0000010, 0x130278u);
            NtfsExtendedCompleteRequestInternal((__int64)StartContext, v4, -1073741808, 1u, 0);
            break;
        }
      }
    }
    else
    {
      NtfsExtendedCompleteRequestInternal((__int64)StartContext, 0LL, 0, 1u, 1);
      StartContext = 0LL;
      BugCheckParameter2 = 0LL;
    }
  }
  while ( v16 );
  if ( v51 )
  {
    IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
    v51 = 0;
  }
  if ( Irql )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v44) = 0;
      McTemplateK0pq_EtwWriteTransfer(v18, (__int64)&WORKITEM_COMPLETE, *(__int64 *)v74, v19, v44);
    }
    IoClearActivityIdThread(v59);
  }
  KeLeaveCriticalRegion();
  if ( v57 )
    return;
  if ( Object )
  {
    v25 = v58;
    v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v58 + 717);
    if ( (_BYTE)v54 )
      --*((_DWORD *)v25 + 1409);
    v27 = (int *)(v25 + 5640);
    v28 = (unsigned int)v69;
    v29 = (int *)(v69 + 5688);
    while ( 2 )
    {
      v30 = *v27;
      if ( !*v27 )
      {
        v31 = 0LL;
        if ( !*v29 )
        {
          v33 = 0LL;
          goto LABEL_82;
        }
      }
      v32 = v29;
      v59 = v29;
      if ( *v29 && (v28 = *((_DWORD *)v58 + 1409), v28 < 3) )
      {
        if ( (unsigned int)++v55 > 0x14 || !v30 )
        {
          v55 = 0;
          v41 = v28 + 1;
          *((_DWORD *)v58 + 1409) = v28 + 1;
          LOBYTE(v41) = 1;
          v54 = v41;
          v50 = 1;
LABEL_80:
          if ( !v32 )
          {
            v31 = 0LL;
            v33 = v59;
            goto LABEL_82;
          }
          v31 = (_QWORD *)*((_QWORD *)v32 + 4);
          StartContext = (char *)(v31 - 19);
          BugCheckParameter2 = (ULONG_PTR)(v31 - 19);
          v67 = *(v31 - 5);
          v4 = v67;
          Irql = 0;
          IoAcquireCancelSpinLock(&Irql);
          if ( *(_BYTE *)(v4 + 68) )
          {
            IoReleaseCancelSpinLock(Irql);
            v38 = 0;
          }
          else
          {
            *(_QWORD *)(v4 + 56) = 0LL;
            _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL);
            IoReleaseCancelSpinLock(Irql);
            v38 = 1;
          }
          if ( !v38 )
          {
            if ( (_BYTE)v54 )
              --*((_DWORD *)v58 + 1409);
            IoAcquireCancelSpinLock((PKIRQL)(v4 + 69));
            v42 = (void (__fastcall *)(_QWORD, __int64))_InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL);
            v43 = *(_BYTE *)(v4 + 69);
            if ( v42 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)v58 + 717, v43);
              *(_BYTE *)(v4 + 69) = v26;
              v42(*(_QWORD *)(*(_QWORD *)(v4 + 184) + 40LL), v4);
            }
            else
            {
              IoReleaseCancelSpinLock(v43);
              KeReleaseSpinLock((PKSPIN_LOCK)v58 + 717, v26);
            }
            v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v58 + 717);
            continue;
          }
          v33 = v59;
          --*v59;
          v39 = *v31;
          v40 = (_QWORD *)v31[1];
          if ( *(_QWORD **)(*v31 + 8LL) != v31 || (_QWORD *)*v40 != v31 )
            __fastfail(3u);
          *v40 = v39;
          *(_QWORD *)(v39 + 8) = v40;
          *((_QWORD *)StartContext + 22) = StartContext + 168;
          *((_QWORD *)StartContext + 21) = StartContext + 168;
          *((_QWORD *)StartContext + 20) = v31;
          *v31 = v31;
LABEL_82:
          v34 = (KSPIN_LOCK *)(v58 + 5736);
          if ( !v31 )
          {
            --*((_DWORD *)v58 + 1408);
            KeReleaseSpinLock(v34, v26);
            ObfDereferenceObject(Object);
            return;
          }
          KeReleaseSpinLock(v34, v26);
          if ( *v33 < (unsigned int)dword_140099CC0 )
            KeSetEvent((PRKEVENT)(v33 + 2), 0, 0);
          v56 = 0;
          *((_DWORD *)StartContext + 3) |= 1u;
          if ( v57 )
            return;
          goto LABEL_9;
        }
        LOBYTE(v30) = 0;
        v54 = v30;
        v50 = 0;
        v32 = v27;
      }
      else
      {
        v55 = 0;
        LOBYTE(v28) = 0;
        v54 = v28;
        v50 = 0;
        v32 = 0LL;
        if ( v30 )
          v32 = v27;
      }
      break;
    }
    v59 = v32;
    goto LABEL_80;
  }
  if ( v52 )
    KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
}
