/*
 * XREFs of PnpDeviceActionWorker
 * Callers:
 *     PnpRequestDeviceAction
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     IoReportTargetDeviceChangeAsynchronous
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     memcmp
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PiConfigureDevice
 *     PiDmaGuardProcessUpdateConsoleLockStateAction
 *     PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent
 *     PipProcessDevNodeTree
 *     PiProcessClearDeviceProblem
 *     PiProcessDeviceResetAction
 *     PiProcessReenumeration
 *     PiProcessRequeryDeviceState
 *     PiProcessResourceRequirementsChanged
 *     PiProcessSetDeviceProblem
 *     PiProcessStartSystemDevices
 *     PiQueryPowerRelations
 *     PiRestartDevice
 *     PnpCompleteSystemStartProcess
 *     PnpDeleteDeviceActionRequest
 *     PnpLogActionQueueEvent
 *     PnpProcessRebalance
 *     PopDirectedDripsClearDisengageReason
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PpProcessClearProblem
 */

_QWORD *PnpDeviceActionWorker()
{
  char v0; // r13
  char v1; // r14
  char v2; // r15
  KIRQL v3; // al
  __int64 v4; // rdi
  KIRQL v5; // bl
  __int64 v6; // rax
  struct _KLOCK_ENTRIES *v7; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbx
  char v12; // si
  unsigned __int64 v13; // rax
  signed __int64 v14; // r8
  __int64 v15; // rtt
  int v16; // ebx
  KIRQL v17; // al
  KIRQL v18; // al
  __int64 v19; // r8
  SIZE_T v20; // r9
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  int v23; // ebx
  __int64 v24; // rsi
  KIRQL v25; // al
  KIRQL v26; // al
  int v27; // r12d
  int **v28; // rsi
  int *v29; // rax
  __int64 v30; // r15
  KIRQL v31; // al
  bool v32; // zf
  KIRQL v33; // r14
  KIRQL v34; // r8
  int *v35; // rax
  _KEVENT *v36; // rcx
  __int64 v37; // rsi
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int restarted; // eax
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  __int64 v56; // rax
  __int64 v57; // rcx
  unsigned int v58; // edx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  int v63; // ecx
  char v64; // [rsp+48h] [rbp-49h]
  char v65; // [rsp+49h] [rbp-48h]
  char v66; // [rsp+4Ah] [rbp-47h]
  char v67; // [rsp+4Bh] [rbp-46h]
  __int64 v68; // [rsp+50h] [rbp-41h] BYREF
  _OWORD NotificationStructure[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v70; // [rsp+78h] [rbp-19h]
  __int128 v71; // [rsp+80h] [rbp-11h] BYREF

  v68 = 0LL;
  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  v70 = 0LL;
  v0 = 0;
  v64 = 0;
  v65 = 0;
  v71 = 0LL;
  _InterlockedExchange64((volatile __int64 *)&PnpDeviceActionThread, (__int64)KeGetCurrentThread());
  v1 = 0;
  v2 = 0;
  PpDevNodeLockTree(1);
  while ( 1 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
    v4 = PnpEnumerationRequestList;
    v5 = v3;
    if ( (__int64 *)PnpEnumerationRequestList != &PnpEnumerationRequestList )
    {
      if ( *(__int64 **)(PnpEnumerationRequestList + 8) != &PnpEnumerationRequestList
        || (v6 = *(_QWORD *)PnpEnumerationRequestList,
            *(_QWORD *)(*(_QWORD *)PnpEnumerationRequestList + 8LL) != PnpEnumerationRequestList) )
      {
LABEL_63:
        __fastfail(3u);
      }
      PnpEnumerationRequestList = *(_QWORD *)PnpEnumerationRequestList;
      *(_QWORD *)(v6 + 8) = &PnpEnumerationRequestList;
      *(_BYTE *)(v4 + 84) = 1;
      goto LABEL_6;
    }
    if ( !v0 && !v1 && !v2 )
    {
      break;
    }
    v4 = 0LL;
LABEL_6:
    KeReleaseSpinLock(&PnpSpinLock, v5);
    if ( v4 )
    {
      v67 = 0;
      v66 = 1;
      if ( memcmp(&NullGuid, (const void *)(v4 + 64), 0x10uLL) )
      {
        v67 = 1;
        v71 = *(_OWORD *)(v4 + 64);
        KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)&v71;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v9 = (AutoBoost *)KeAbPreAcquire(v4 + 88, 0LL, 0LL, v7);
      v11 = v9;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 88), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v4 + 88), v9, (struct _KTHREAD *)(v4 + 88));
      }
      if ( v11 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v11, v10);
        }
        else
        {
          *((_BYTE *)v11 + 10) = 1;
        }
      }
      v12 = *(_BYTE *)(v4 + 96);
      _m_prefetchw((const void *)(v4 + 88));
      v13 = *(_QWORD *)(v4 + 88);
      v14 = v13 - 16;
      if ( v13 >> 4 <= 1 )
      {
        v14 = 0LL;
      }
      if ( (v13 & 2) != 0
        || (v15 = *(_QWORD *)(v4 + 88),
            v15 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 88), v14, v13)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)(v4 + 88));
      }
      KeAbPostRelease(v4 + 88);
      KeLeaveCriticalRegion();
      v16 = *(_DWORD *)(v4 + 24);
      v17 = KeAcquireSpinLockRaiseToDpc(&qword_140F14140);
      KeReleaseSpinLock(&qword_140F14140, v17);
      v18 = KeAcquireSpinLockRaiseToDpc(&qword_140F0BD90);
      dword_140F0BD9C = v16;
      if ( byte_140F0BE18 )
      {
        qword_140F0BE30 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      KeReleaseSpinLock(&qword_140F0BD90, v18);
      *(_QWORD *)(v4 + 8) = v4;
      *(_QWORD *)v4 = v4;
      if ( PnpShutdownEvent.Header.SignalState )
      {
        v23 = -1073741431;
      }
      else if ( v12 )
      {
        v23 = -1073741536;
      }
      else
      {
        v21 = *(_QWORD **)(v4 + 16);
        if ( v21 )
        {
          v22 = *(_QWORD *)(v21[39] + 40LL);
        }
        else
        {
          v22 = 0LL;
        }
        if ( *(_DWORD *)(v22 + 300) != 790 )
        {
          v23 = 0;
          if ( v21 )
          {
            v37 = *(_QWORD *)(v21[39] + 40LL);
            if ( v37 )
            {
              ObfReferenceObjectWithTag(v21, 'epnP');
              PnpLogActionQueueEvent(v37, *(_DWORD *)(v4 + 24), 1LL, 0);
            }
          }
          else
          {
            v37 = 0LL;
          }
          v38 = *(_DWORD *)(v4 + 24);
          if ( v38 <= 15 )
          {
            if ( v38 == 15 )
            {
              restarted = PiProcessSetDeviceProblem(v4);
              goto LABEL_54;
            }
            if ( v38 > 8 )
            {
              v39 = v38 - 9;
              if ( v39 )
              {
                v40 = v39 - 1;
                if ( v40 )
                {
                  v41 = v40 - 1;
                  if ( !v41 )
                  {
                    restarted = PiProcessRequeryDeviceState(v4, v22, v19, v20);
                    goto LABEL_54;
                  }
                  v44 = v41 - 1;
                  if ( !v44 )
                  {
LABEL_66:
                    restarted = PiRestartDevice(v4);
                    goto LABEL_54;
                  }
                  v50 = v44 - 1;
                  if ( !v50 )
                  {
                    v23 = PiProcessResourceRequirementsChanged(v4);
                    if ( v23 < 0 )
                    {
                      v0 = 1;
                      v23 = 0;
                    }
                    goto LABEL_55;
                  }
                  if ( v50 != 1 )
                  {
LABEL_121:
                    v23 = -1073741823;
                    goto LABEL_55;
                  }
                }
              }
LABEL_68:
              restarted = PiProcessReenumeration(v4);
LABEL_69:
              v66 = 0;
LABEL_54:
              v23 = restarted;
              goto LABEL_55;
            }
            if ( v38 == 8 )
            {
              goto LABEL_68;
            }
            if ( !v38 )
            {
              v0 = 1;
              goto LABEL_55;
            }
            v45 = v38 - 1;
            if ( v45 )
            {
              v46 = v45 - 1;
              if ( !v46 )
              {
                restarted = PpProcessClearProblem(v4);
                goto LABEL_54;
              }
              v47 = v46 - 1;
              if ( v47 )
              {
                v48 = v47 - 2;
                if ( !v48 )
                {
                  v56 = *(_QWORD *)(v4 + 16);
                  if ( v56 )
                  {
                    v57 = *(_QWORD *)(*(_QWORD *)(v56 + 312) + 40LL);
                  }
                  else
                  {
                    v57 = 0LL;
                  }
                  restarted = PiQueryPowerRelations(v57, 0);
                  goto LABEL_54;
                }
                v49 = v48 - 1;
                if ( !v49 )
                {
                  restarted = PnpProcessRebalance(v4);
                  goto LABEL_54;
                }
                if ( v49 != 1 )
                {
                  goto LABEL_121;
                }
                v64 = 1;
LABEL_55:
                if ( v37 )
                {
                  PnpLogActionQueueEvent(v37, *(_DWORD *)(v4 + 24), 2LL, v23);
                  ObfDereferenceObjectWithTag(*(PVOID *)(v4 + 16), 'epnP');
                }
                goto LABEL_26;
              }
            }
            goto LABEL_124;
          }
          if ( v38 > 22 )
          {
            v59 = v38 - 23;
            if ( v59 )
            {
              v60 = v59 - 1;
              if ( v60 )
              {
                v61 = v60 - 1;
                if ( v61 )
                {
                  v62 = v61 - 1;
                  if ( !v62 )
                  {
                    restarted = PiProcessDeviceResetAction(v4, v22, v19);
                    goto LABEL_54;
                  }
                  v63 = v62 - 1;
                  if ( !v63 )
                  {
                    restarted = PiDmaGuardProcessUpdateConsoleLockStateAction(v4, v22, v19);
                    goto LABEL_54;
                  }
                  if ( v63 != 2 )
                  {
                    goto LABEL_121;
                  }
                  goto LABEL_55;
                }
LABEL_124:
                restarted = PiProcessClearDeviceProblem(v4);
                goto LABEL_54;
              }
            }
          }
          else if ( v38 != 22 )
          {
            v51 = v38 - 16;
            if ( !v51 )
            {
              goto LABEL_66;
            }
            v52 = v51 - 1;
            if ( !v52 )
            {
              restarted = PiProcessStartSystemDevices(v4);
              goto LABEL_69;
            }
            v53 = v52 - 1;
            if ( !v53 )
            {
              v65 = 1;
              goto LABEL_55;
            }
            v54 = v53 - 1;
            if ( v54 )
            {
              v55 = v54 - 1;
              if ( v55 )
              {
                if ( v55 != 1 )
                {
                  goto LABEL_121;
                }
                goto LABEL_125;
              }
              v58 = 17;
            }
            else
            {
              DWORD1(NotificationStructure[1]) = 0;
              LODWORD(NotificationStructure[0]) = 2359297;
              *(GUID *)((char *)NotificationStructure + 4) = GUID_TARGET_DEVICE_TRANSPORT_RELATIONS_CHANGED;
              *((_QWORD *)&NotificationStructure[1] + 1) = 0LL;
              v70 = 0xFFFFFFFFLL;
              IoReportTargetDeviceChangeAsynchronous(*(PDEVICE_OBJECT *)(v4 + 16), NotificationStructure, 0LL, 0LL);
              v58 = 21;
            }
            PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent(*(_QWORD *)(v4 + 16), v58, v19, v20);
            goto LABEL_55;
          }
LABEL_125:
          restarted = PiConfigureDevice(v4);
          goto LABEL_54;
        }
        v23 = -1073741823;
      }
LABEL_26:
      v24 = *(unsigned int *)(v4 + 24);
      v25 = KeAcquireSpinLockRaiseToDpc(&qword_140F14140);
      KeReleaseSpinLock(&qword_140F14140, v25);
      v26 = KeAcquireSpinLockRaiseToDpc(&qword_140F0BD90);
      if ( byte_140F0BE18 )
      {
        *(&PopDirectedDripsDiagSessionContext + v24 + 27) = (char *)*(&PopDirectedDripsDiagSessionContext + v24 + 27)
                                                          + *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                          - qword_140F0BE30;
        qword_140F0BE30 = 0LL;
      }
      dword_140F0BD9C = 30;
      KeReleaseSpinLock(&qword_140F0BD90, v26);
      v27 = 1;
      do
      {
        v28 = *(int ***)v4;
        if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
        {
          goto LABEL_63;
        }
        v29 = *v28;
        if ( *((int ***)*v28 + 1) != v28 )
        {
          goto LABEL_63;
        }
        *(_QWORD *)v4 = v29;
        *((_QWORD *)v29 + 1) = v4;
        v30 = *((unsigned int *)v28 + 6);
        v31 = KeAcquireSpinLockRaiseToDpc(&qword_140F14140);
        v32 = dword_140F14148-- == 1;
        v33 = v31;
        if ( v32 )
        {
          PopDirectedDripsClearDisengageReason(4);
        }
        KeReleaseSpinLock(&qword_140F14140, v33);
        v34 = KeAcquireSpinLockRaiseToDpc(&qword_140F0BD90);
        if ( !--dword_140F0BD98 && byte_140F0BE18 )
        {
          qword_140F0BE20 += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0BE28;
          qword_140F0BE28 = 0LL;
        }
        --*((_DWORD *)&PopDirectedDripsDiagSessionContext + v30 + 16);
        KeReleaseSpinLock(&qword_140F0BD90, v34);
        v35 = v28[7];
        if ( v35 )
        {
          *v35 = v23;
        }
        v36 = (_KEVENT *)v28[6];
        if ( v36 )
        {
          KeSetEvent(v36, 0, 0);
        }
        if ( v28 == (int **)v4 )
        {
          v27 = 0;
          if ( v66 )
          {
            ObfDereferenceObjectWithTag(v28[2], 'tlfD');
          }
        }
        PnpDeleteDeviceActionRequest(v28);
      }
      while ( v27 );
      v1 = v64;
      v2 = v65;
      if ( v67 )
      {
        KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = 0LL;
      }
    }
    else if ( v0 || v1 )
    {
      LODWORD(v68) = 3;
      BYTE4(v68) = PnPBootDriversInitialized;
      ObfReferenceObjectWithTag(*((PVOID *)IopRootDeviceNode + 4), 'tlfD');
      PipProcessDevNodeTree((__int64)IopRootDeviceNode, 0LL, (__int64)&v68, v1 == 0 ? 3 : 0, v0, 0, 0);
      v0 = 0;
      v64 = 0;
      v1 = 0;
    }
    else
    {
      PnpCompleteSystemStartProcess();
      v2 = 0;
      v65 = 0;
    }
  }
  PnpEnumerationInProgress = 0;
  KeSetEvent(&PnpEnumerationLock, 0, 0);
  KeReleaseSpinLock(&PnpSpinLock, v5);
  _InterlockedExchange64((volatile __int64 *)&PnpDeviceActionThread, 0LL);
  return PpDevNodeUnlockTree(1);
}
