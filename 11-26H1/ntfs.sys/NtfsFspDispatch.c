/*
 * XREFs of NtfsFspDispatch
 * Callers:
 *     NtfsCleanCheckpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonDeviceControl
 *     NtfsCommonDirectoryControl
 *     NtfsCommonFileSystemControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonLockControl
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonSetEa
 *     NtfsCommonSetInformation
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitForOplockCompletionEvent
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
  NTSTATUS v10; // r13d
  int v11; // esi
  __int64 v12; // rdx
  int v13; // edx
  int v14; // edx
  unsigned int v15; // edx
  char v16; // si
  __int64 v17; // rcx
  __int64 v18; // r8
  LARGE_INTEGER v19; // r9
  _OWORD *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r13
  __int64 v24; // rsi
  __int16 v25; // di
  _OWORD *v26; // rcx
  __int64 v27; // r8
  char *v28; // r13
  KIRQL v29; // si
  int *v30; // r13
  unsigned int v31; // ecx
  const GUID *v32; // rdi
  int v33; // eax
  _QWORD *v34; // r12
  const GUID *v35; // rdx
  LPCGUID v36; // rdi
  KSPIN_LOCK *v37; // rcx
  _OWORD *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r9
  char v41; // al
  __int64 v42; // rcx
  _QWORD *v43; // rax
  int v44; // eax
  void (__fastcall *v45)(_QWORD, __int64); // r12
  KIRQL v46; // cl
  __int64 v47; // [rsp+0h] [rbp-70h]
  _BYTE v48[48]; // [rsp+10h] [rbp-60h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp-10h]
  KIRQL Irql; // [rsp+70h] [rbp+0h] BYREF
  char v51; // [rsp+71h] [rbp+1h]
  char v52; // [rsp+72h] [rbp+2h]
  char v53; // [rsp+73h] [rbp+3h]
  bool v54; // [rsp+74h] [rbp+4h]
  NTSTATUS v55; // [rsp+78h] [rbp+8h]
  int v56; // [rsp+7Ch] [rbp+Ch]
  int v57; // [rsp+80h] [rbp+10h]
  int v58; // [rsp+84h] [rbp+14h]
  int v59; // [rsp+88h] [rbp+18h]
  char *v60; // [rsp+90h] [rbp+20h]
  LPCGUID OriginalId; // [rsp+98h] [rbp+28h]
  _CC_ERROR_CALLBACK_CONTEXT Context; // [rsp+A0h] [rbp+30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+A8h] [rbp+38h]
  _BYTE *v64; // [rsp+B0h] [rbp+40h]
  PVOID Object; // [rsp+B8h] [rbp+48h]
  int v66; // [rsp+C0h] [rbp+50h]
  _BYTE *v67; // [rsp+C8h] [rbp+58h]
  __int64 v68; // [rsp+D0h] [rbp+60h]
  ULONG_PTR v69; // [rsp+D8h] [rbp+68h]
  char *v70; // [rsp+E0h] [rbp+70h]
  _KEVENT Event; // [rsp+E8h] [rbp+78h] BYREF
  _OWORD v72[2]; // [rsp+100h] [rbp+90h] BYREF
  __int64 v73; // [rsp+120h] [rbp+B0h]
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+128h] [rbp+B8h] BYREF
  LPCGUID ActivityId[3]; // [rsp+138h] [rbp+C8h] BYREF

  memset(v72, 0, sizeof(v72));
  v73 = 0LL;
  v2 = 0LL;
  v58 = 0;
  v57 = 0;
  v3 = 0LL;
  Object = 0LL;
  v54 = 0;
  v55 = 0;
  memset(&Event, 0, sizeof(Event));
  v53 = 0;
  PriorityInfo = 0LL;
  LOWORD(Context.ErrorCode) = 0;
  *(_DWORD *)&Context.NodeByteSize = 0;
  v64 = 0LL;
  v67 = 0LL;
  BugCheckParameter2 = (ULONG_PTR)StartContext;
  *((_QWORD *)StartContext + 22) = StartContext + 168;
  *((_QWORD *)StartContext + 21) = StartContext + 168;
  *((_QWORD *)StartContext + 20) = StartContext + 152;
  *((_QWORD *)StartContext + 19) = StartContext + 152;
  v4 = *((_QWORD *)StartContext + 14);
  v68 = v4;
  if ( v4 )
  {
    v2 = *(_QWORD *)(v4 + 184);
  }
  v5 = *((_DWORD *)StartContext + 1);
  v59 = v5 & 0x4000000;
  v66 = v5 & 0x4000000;
  v6 = v5 & 1;
  v56 = v5 & 1;
  *((_DWORD *)StartContext + 1) = v5 & 0xFFFFFFFE;
  *((_DWORD *)StartContext + 3) |= 1u;
  if ( (v5 & 0x4000000) == 0 )
  {
    if ( v4 && *(_QWORD *)(v2 + 48) )
    {
      v3 = *(char **)(v2 + 40);
      Object = v3;
      ObfReferenceObject(v3);
      v6 = v56;
    }
    else
    {
      Object = 0LL;
    }
    v54 = (*((_DWORD *)StartContext + 1) & 0x400000) != 0;
  }
  v60 = v3;
  v70 = v3;
  v52 = v6;
LABEL_9:
  OriginalId = 0LL;
  memset(ActivityId, 0, sizeof(ActivityId));
  KeEnterCriticalRegion();
  if ( (*((_DWORD *)StartContext + 4) & 0x100LL) != 0 )
  {
    Irql = 0;
  }
  else
  {
    Irql = 1;
    v38 = (_OWORD *)*((_QWORD *)StartContext + 15);
    if ( v38 )
    {
      *(_OWORD *)&ActivityId[1] = *v38;
      ActivityId[0] = (LPCGUID)&ActivityId[1];
    }
    else
    {
      ActivityId[0] = 0LL;
    }
    OriginalId = IoSetActivityIdThread(ActivityId[0]);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(BugCheckParameter4) = 0;
      McTemplateK0pq_EtwWriteTransfer(v39, &WORKITEM_START, ActivityId[0], v40, BugCheckParameter4);
    }
  }
  v7 = NtfsInitializeTopLevelIrp((__int64)v72, 3, *((_QWORD *)StartContext + 13));
  v69 = v7;
  if ( v4 )
  {
    PriorityInfo.Size = 16;
    *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
    PriorityInfo.IoPriority = IoPriorityNormal;
    if ( IoRetrievePriorityInfo(0LL, 0LL, KeGetCurrentThread(), &PriorityInfo) >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      IoPriorityHint = IoGetIoPriorityHint((PIRP)v4);
      IoSetIoPriorityHintIntoThread((__int64)CurrentThread, (unsigned int)IoPriorityHint);
      v53 = 1;
    }
    v10 = 0;
    v55 = 0;
  }
  else
  {
    v10 = v55;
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
    v51 = 0;
    *((_DWORD *)StartContext + 6) = 0;
    *((_DWORD *)StartContext + 3) |= 0x40u;
    if ( *((_QWORD *)StartContext + 25) )
    {
      NtfsCheckpointForLogFileFull((__int64)StartContext);
      if ( (unsigned int)++v58 >= 2 )
      {
        *((_DWORD *)StartContext + 1) |= 0x10u;
      }
    }
    if ( CcIsCacheManagerCallbackNeeded(v10) )
    {
      *(&Context.NodeByteSize + 1) = 0;
      Context.NodeByteSize = 8;
      Context.ErrorCode = v10;
      CcErrorCallbackRoutine(&Context);
    }
    NtfsPreRequestProcessingExtend((__int64)StartContext, v10);
    if ( v4 )
    {
      if ( StartContext[32] == 4 )
      {
        v20 = v64;
        if ( !v64 )
        {
          v20 = v48;
          v64 = v48;
          v67 = v48;
        }
        NtfsCommonWrite((__int64)StartContext, (_IRP *)v4, v20);
      }
      else
      {
        switch ( StartContext[32] )
        {
          case 0:
            *((_DWORD *)StartContext + 3) &= ~2u;
            v23 = *((_QWORD *)StartContext + 26);
            if ( (*((_DWORD *)StartContext + 3) & 0x200) != 0 )
            {
              v10 = NtfsCommonVolumeOpen((__int64)StartContext, (_IRP *)v4);
              v55 = v10;
            }
            else
            {
              v24 = *(_QWORD *)(v23 + 184);
              v25 = *(_WORD *)(v23 + 70);
              memset(*((void **)StartContext + 26), 0, 0xF0uLL);
              *(_QWORD *)(v23 + 184) = v24;
              *(_WORD *)(v23 + 70) = v25;
              *(_QWORD *)(v23 + 176) = *(_QWORD *)(v4 + 184);
              v10 = NtfsCommonCreate((__int64)StartContext, (PIRP)v4, v23);
              v55 = v10;
              v16 = v51;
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
            v26 = v64;
            if ( !v64 )
            {
              v26 = v48;
              v64 = v48;
              v67 = v48;
            }
            NtfsCommonRead(StartContext, (_IRP *)v4, v26);
            break;
          case 5:
            NtfsCommonQueryInformation((__int64)StartContext, (_IRP *)v4);
            break;
          case 6:
            KeInitializeEvent(&Event, NotificationEvent, 0);
            *((_QWORD *)StartContext + 27) = &Event;
            v10 = NtfsCommonSetInformation(StartContext, (_IRP *)v4);
            v55 = v10;
            if ( v10 == STATUS_WAIT_FOR_OPLOCK )
            {
              NtfsWaitForOplockCompletionEvent(v21, (_IRP *)v4, v27, &Event, BugCheckParameter4, 0);
              v16 = 1;
              v51 = 1;
            }
            break;
          case 7:
            NtfsCommonQueryEa((__int64)StartContext, (PIRP)v4);
            break;
          case 8:
            NtfsCommonSetEa((__int64)StartContext, (PIRP)v4);
            break;
          case 9:
            NtfsCommonFlushBuffers((__int64)StartContext, (_IRP *)v4);
            break;
          case 10:
            NtfsCommonQueryVolumeInfo((__int64)StartContext, (PIRP)v4);
            break;
          case 11:
            NtfsCommonSetVolumeInfo(StartContext, (PIRP)v4);
            break;
          case 12:
            NtfsCommonDirectoryControl(StartContext, (PIRP)v4);
            break;
          case 13:
            NtfsCommonFileSystemControl(StartContext, (PIRP)v4, v18, v19);
            break;
          case 14:
            NtfsCommonDeviceControl((__int64)StartContext, (_IRP *)v4);
            break;
          case 17:
            NtfsCommonLockControl(StartContext, (PIRP)v4);
            break;
          case 18:
            NtfsCommonCleanup((__int64)StartContext, (_IRP *)v4);
            break;
          case 20:
            NtfsCommonQuerySecurityInfo((__int64)StartContext, (PIRP)v4);
            break;
          case 21:
            NtfsCommonSetSecurityInfo((__int64)StartContext, (PIRP)v4);
            break;
          case 25:
            NtfsCommonQueryQuota(StartContext, (PIRP)v4);
            break;
          case 26:
            NtfsCommonSetQuota(StartContext, (PIRP)v4);
            break;
          default:
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)StartContext, 0xC0000010, 0x130278u);
            }
            NtfsExtendedCompleteRequestInternal((__int64)StartContext, v4, -1073741808, 1, 0);
            break;
        }
      }
    }
    else
    {
      NtfsExtendedCompleteRequestInternal((__int64)StartContext, 0LL, 0, 1, 1);
      StartContext = 0LL;
      BugCheckParameter2 = 0LL;
    }
  }
  while ( v16 );
  if ( v53 )
  {
    IoApplyPriorityInfoThread(&PriorityInfo, 0LL, KeGetCurrentThread());
    v53 = 0;
  }
  if ( Irql )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v47) = 0;
      McTemplateK0pq_EtwWriteTransfer(v21, &WORKITEM_COMPLETE, ActivityId[0], v22, v47);
    }
    IoClearActivityIdThread(OriginalId);
  }
  KeLeaveCriticalRegion();
  if ( v59 )
  {
    return;
  }
  if ( Object )
  {
    v28 = v60;
    v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v60 + 717);
    if ( (_BYTE)v56 )
    {
      --*((_DWORD *)v28 + 1409);
    }
    v30 = (int *)(v28 + 5640);
    v31 = (unsigned int)v70;
    v32 = (const GUID *)(v70 + 5688);
    while ( 2 )
    {
      v33 = *v30;
      if ( !*v30 )
      {
        v34 = 0LL;
        if ( !v32->Data1 )
        {
          v36 = 0LL;
          goto LABEL_82;
        }
      }
      v35 = v32;
      OriginalId = v32;
      if ( v32->Data1 && (v31 = *((_DWORD *)v60 + 1409), v31 < 3) )
      {
        if ( (unsigned int)++v57 > 0x14 || !v33 )
        {
          v57 = 0;
          v44 = v31 + 1;
          *((_DWORD *)v60 + 1409) = v31 + 1;
          LOBYTE(v44) = 1;
          v56 = v44;
          v52 = 1;
LABEL_80:
          if ( !v35 )
          {
            v34 = 0LL;
            v36 = OriginalId;
            goto LABEL_82;
          }
          v34 = *(_QWORD **)&v35[2].Data1;
          StartContext = (char *)(v34 - 19);
          BugCheckParameter2 = (ULONG_PTR)(v34 - 19);
          v68 = *(v34 - 5);
          v4 = v68;
          Irql = 0;
          IoAcquireCancelSpinLock(&Irql);
          if ( *(_BYTE *)(v4 + 68) )
          {
            IoReleaseCancelSpinLock(Irql);
            v41 = 0;
          }
          else
          {
            *(_QWORD *)(v4 + 56) = 0LL;
            _InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL);
            IoReleaseCancelSpinLock(Irql);
            v41 = 1;
          }
          if ( !v41 )
          {
            if ( (_BYTE)v56 )
            {
              --*((_DWORD *)v60 + 1409);
            }
            IoAcquireCancelSpinLock((PKIRQL)(v4 + 69));
            v45 = (void (__fastcall *)(_QWORD, __int64))_InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL);
            v46 = *(_BYTE *)(v4 + 69);
            if ( v45 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)v60 + 717, v46);
              *(_BYTE *)(v4 + 69) = v29;
              v45(*(_QWORD *)(*(_QWORD *)(v4 + 184) + 40LL), v4);
            }
            else
            {
              IoReleaseCancelSpinLock(v46);
              KeReleaseSpinLock((PKSPIN_LOCK)v60 + 717, v29);
            }
            v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v60 + 717);
            continue;
          }
          v36 = OriginalId;
          --OriginalId->Data1;
          v42 = *v34;
          v43 = (_QWORD *)v34[1];
          if ( *(_QWORD **)(*v34 + 8LL) != v34 || (_QWORD *)*v43 != v34 )
          {
            __fastfail(3u);
          }
          *v43 = v42;
          *(_QWORD *)(v42 + 8) = v43;
          *((_QWORD *)StartContext + 22) = StartContext + 168;
          *((_QWORD *)StartContext + 21) = StartContext + 168;
          *((_QWORD *)StartContext + 20) = v34;
          *v34 = v34;
LABEL_82:
          v37 = (KSPIN_LOCK *)(v60 + 5736);
          if ( !v34 )
          {
            --*((_DWORD *)v60 + 1408);
            KeReleaseSpinLock(v37, v29);
            ObfDereferenceObject(Object);
            return;
          }
          KeReleaseSpinLock(v37, v29);
          if ( v36->Data1 < dword_140099CC0 )
          {
            KeSetEvent((PRKEVENT)v36->Data4, 0, 0);
          }
          v58 = 0;
          *((_DWORD *)StartContext + 3) |= 1u;
          if ( v59 )
          {
            return;
          }
          goto LABEL_9;
        }
        LOBYTE(v33) = 0;
        v56 = v33;
        v52 = 0;
        v35 = (const GUID *)v30;
      }
      else
      {
        v57 = 0;
        LOBYTE(v31) = 0;
        v56 = v31;
        v52 = 0;
        v35 = 0LL;
        if ( v33 )
        {
          v35 = (const GUID *)v30;
        }
      }
      break;
    }
    OriginalId = v35;
    goto LABEL_80;
  }
  if ( v54 )
  {
    KeReleaseSemaphore(&NtfsGlobalPostThrottle, 0, 1, 0);
  }
}
