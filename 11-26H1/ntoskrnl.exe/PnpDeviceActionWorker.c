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
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  char v11; // si
  unsigned __int64 v12; // rax
  signed __int64 v13; // r8
  __int64 v14; // rtt
  int v15; // ebx
  KIRQL v16; // al
  KIRQL v17; // al
  __int64 v18; // r8
  SIZE_T v19; // r9
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  int v22; // ebx
  __int64 v23; // rsi
  KIRQL v24; // al
  KIRQL v25; // al
  int v26; // r12d
  int **v27; // rsi
  int *v28; // rax
  __int64 v29; // r15
  KIRQL v30; // al
  bool v31; // zf
  KIRQL v32; // r14
  KIRQL v33; // r8
  int *v34; // rax
  _KEVENT *v35; // rcx
  __int64 v36; // rsi
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int restarted; // eax
  int v43; // ecx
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
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // edx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  char v63; // [rsp+48h] [rbp-49h]
  char v64; // [rsp+49h] [rbp-48h]
  char v65; // [rsp+4Ah] [rbp-47h]
  char v66; // [rsp+4Bh] [rbp-46h]
  __int64 v67; // [rsp+50h] [rbp-41h] BYREF
  _OWORD NotificationStructure[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v69; // [rsp+78h] [rbp-19h]
  __int128 v70; // [rsp+80h] [rbp-11h] BYREF

  v67 = 0LL;
  memset(NotificationStructure, 0, sizeof(NotificationStructure));
  v69 = 0LL;
  v0 = 0;
  v63 = 0;
  v64 = 0;
  v70 = 0LL;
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
      v66 = 0;
      v65 = 1;
      if ( memcmp(&NullGuid, (const void *)(v4 + 64), 0x10uLL) )
      {
        v66 = 1;
        v70 = *(_OWORD *)(v4 + 64);
        KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)&v70;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v4 + 88), 0LL);
      v10 = v8;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 88), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v4 + 88), v8, (struct _KTHREAD *)(v4 + 88));
      }
      if ( v10 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v10, v9);
        }
        else
        {
          *((_BYTE *)v10 + 10) = 1;
        }
      }
      v11 = *(_BYTE *)(v4 + 96);
      _m_prefetchw((const void *)(v4 + 88));
      v12 = *(_QWORD *)(v4 + 88);
      v13 = v12 - 16;
      if ( v12 >> 4 <= 1 )
      {
        v13 = 0LL;
      }
      if ( (v12 & 2) != 0
        || (v14 = *(_QWORD *)(v4 + 88),
            v14 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 88), v13, v12)) )
      {
        ExfReleasePushLock((_QWORD *)(v4 + 88));
      }
      KeAbPostRelease(v4 + 88);
      KeLeaveCriticalRegion();
      v15 = *(_DWORD *)(v4 + 24);
      v16 = KeAcquireSpinLockRaiseToDpc(&qword_140F14140);
      KeReleaseSpinLock(&qword_140F14140, v16);
      v17 = KeAcquireSpinLockRaiseToDpc(&qword_140F0BD90);
      dword_140F0BD9C = v15;
      if ( byte_140F0BE18 )
      {
        qword_140F0BE30 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      KeReleaseSpinLock(&qword_140F0BD90, v17);
      *(_QWORD *)(v4 + 8) = v4;
      *(_QWORD *)v4 = v4;
      if ( PnpShutdownEvent.Header.SignalState )
      {
        v22 = -1073741431;
      }
      else if ( v11 )
      {
        v22 = -1073741536;
      }
      else
      {
        v20 = *(_QWORD **)(v4 + 16);
        if ( v20 )
        {
          v21 = *(_QWORD *)(v20[39] + 40LL);
        }
        else
        {
          v21 = 0LL;
        }
        if ( *(_DWORD *)(v21 + 300) != 790 )
        {
          v22 = 0;
          if ( v20 )
          {
            v36 = *(_QWORD *)(v20[39] + 40LL);
            if ( v36 )
            {
              ObfReferenceObjectWithTag(v20, 'epnP');
              PnpLogActionQueueEvent(v36, *(_DWORD *)(v4 + 24), 1LL, 0);
            }
          }
          else
          {
            v36 = 0LL;
          }
          v37 = *(_DWORD *)(v4 + 24);
          if ( v37 <= 15 )
          {
            if ( v37 == 15 )
            {
              restarted = PiProcessSetDeviceProblem(v4);
              goto LABEL_54;
            }
            if ( v37 > 8 )
            {
              v38 = v37 - 9;
              if ( v38 )
              {
                v39 = v38 - 1;
                if ( v39 )
                {
                  v40 = v39 - 1;
                  if ( !v40 )
                  {
                    restarted = PiProcessRequeryDeviceState(v4, v21, v18, v19);
                    goto LABEL_54;
                  }
                  v43 = v40 - 1;
                  if ( !v43 )
                  {
LABEL_66:
                    restarted = PiRestartDevice(v4);
                    goto LABEL_54;
                  }
                  v49 = v43 - 1;
                  if ( !v49 )
                  {
                    v22 = PiProcessResourceRequirementsChanged(v4);
                    if ( v22 < 0 )
                    {
                      v0 = 1;
                      v22 = 0;
                    }
                    goto LABEL_55;
                  }
                  if ( v49 != 1 )
                  {
LABEL_121:
                    v22 = -1073741823;
                    goto LABEL_55;
                  }
                }
              }
LABEL_68:
              restarted = PiProcessReenumeration(v4);
LABEL_69:
              v65 = 0;
LABEL_54:
              v22 = restarted;
              goto LABEL_55;
            }
            if ( v37 == 8 )
            {
              goto LABEL_68;
            }
            if ( !v37 )
            {
              v0 = 1;
              goto LABEL_55;
            }
            v44 = v37 - 1;
            if ( v44 )
            {
              v45 = v44 - 1;
              if ( !v45 )
              {
                restarted = PpProcessClearProblem(v4);
                goto LABEL_54;
              }
              v46 = v45 - 1;
              if ( v46 )
              {
                v47 = v46 - 2;
                if ( !v47 )
                {
                  v55 = *(_QWORD *)(v4 + 16);
                  if ( v55 )
                  {
                    v56 = *(_QWORD *)(*(_QWORD *)(v55 + 312) + 40LL);
                  }
                  else
                  {
                    v56 = 0LL;
                  }
                  restarted = PiQueryPowerRelations(v56, 0);
                  goto LABEL_54;
                }
                v48 = v47 - 1;
                if ( !v48 )
                {
                  restarted = PnpProcessRebalance(v4);
                  goto LABEL_54;
                }
                if ( v48 != 1 )
                {
                  goto LABEL_121;
                }
                v63 = 1;
LABEL_55:
                if ( v36 )
                {
                  PnpLogActionQueueEvent(v36, *(_DWORD *)(v4 + 24), 2LL, v22);
                  ObfDereferenceObjectWithTag(*(PVOID *)(v4 + 16), 'epnP');
                }
                goto LABEL_26;
              }
            }
            goto LABEL_124;
          }
          if ( v37 > 22 )
          {
            v58 = v37 - 23;
            if ( v58 )
            {
              v59 = v58 - 1;
              if ( v59 )
              {
                v60 = v59 - 1;
                if ( v60 )
                {
                  v61 = v60 - 1;
                  if ( !v61 )
                  {
                    restarted = PiProcessDeviceResetAction(v4, v21, v18);
                    goto LABEL_54;
                  }
                  v62 = v61 - 1;
                  if ( !v62 )
                  {
                    restarted = PiDmaGuardProcessUpdateConsoleLockStateAction(v4, v21, v18);
                    goto LABEL_54;
                  }
                  if ( v62 != 2 )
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
          else if ( v37 != 22 )
          {
            v50 = v37 - 16;
            if ( !v50 )
            {
              goto LABEL_66;
            }
            v51 = v50 - 1;
            if ( !v51 )
            {
              restarted = PiProcessStartSystemDevices(v4);
              goto LABEL_69;
            }
            v52 = v51 - 1;
            if ( !v52 )
            {
              v64 = 1;
              goto LABEL_55;
            }
            v53 = v52 - 1;
            if ( v53 )
            {
              v54 = v53 - 1;
              if ( v54 )
              {
                if ( v54 != 1 )
                {
                  goto LABEL_121;
                }
                goto LABEL_125;
              }
              v57 = 17;
            }
            else
            {
              DWORD1(NotificationStructure[1]) = 0;
              LODWORD(NotificationStructure[0]) = 2359297;
              *(GUID *)((char *)NotificationStructure + 4) = GUID_TARGET_DEVICE_TRANSPORT_RELATIONS_CHANGED;
              *((_QWORD *)&NotificationStructure[1] + 1) = 0LL;
              v69 = 0xFFFFFFFFLL;
              IoReportTargetDeviceChangeAsynchronous(*(PDEVICE_OBJECT *)(v4 + 16), NotificationStructure, 0LL, 0LL);
              v57 = 21;
            }
            PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent(*(_QWORD *)(v4 + 16), v57, v18, v19);
            goto LABEL_55;
          }
LABEL_125:
          restarted = PiConfigureDevice(v4, v21, v18);
          goto LABEL_54;
        }
        v22 = -1073741823;
      }
LABEL_26:
      v23 = *(unsigned int *)(v4 + 24);
      v24 = KeAcquireSpinLockRaiseToDpc(&qword_140F14140);
      KeReleaseSpinLock(&qword_140F14140, v24);
      v25 = KeAcquireSpinLockRaiseToDpc(&qword_140F0BD90);
      if ( byte_140F0BE18 )
      {
        *(&PopDirectedDripsDiagSessionContext + v23 + 27) = (char *)*(&PopDirectedDripsDiagSessionContext + v23 + 27)
                                                          + *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                          - qword_140F0BE30;
        qword_140F0BE30 = 0LL;
      }
      dword_140F0BD9C = 30;
      KeReleaseSpinLock(&qword_140F0BD90, v25);
      v26 = 1;
      do
      {
        v27 = *(int ***)v4;
        if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
        {
          goto LABEL_63;
        }
        v28 = *v27;
        if ( *((int ***)*v27 + 1) != v27 )
        {
          goto LABEL_63;
        }
        *(_QWORD *)v4 = v28;
        *((_QWORD *)v28 + 1) = v4;
        v29 = *((unsigned int *)v27 + 6);
        v30 = KeAcquireSpinLockRaiseToDpc(&qword_140F14140);
        v31 = dword_140F14148-- == 1;
        v32 = v30;
        if ( v31 )
        {
          PopDirectedDripsClearDisengageReason(4);
        }
        KeReleaseSpinLock(&qword_140F14140, v32);
        v33 = KeAcquireSpinLockRaiseToDpc(&qword_140F0BD90);
        if ( !--dword_140F0BD98 && byte_140F0BE18 )
        {
          qword_140F0BE20 += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0BE28;
          qword_140F0BE28 = 0LL;
        }
        --*((_DWORD *)&PopDirectedDripsDiagSessionContext + v29 + 16);
        KeReleaseSpinLock(&qword_140F0BD90, v33);
        v34 = v27[7];
        if ( v34 )
        {
          *v34 = v22;
        }
        v35 = (_KEVENT *)v27[6];
        if ( v35 )
        {
          KeSetEvent(v35, 0, 0);
        }
        if ( v27 == (int **)v4 )
        {
          v26 = 0;
          if ( v65 )
          {
            ObfDereferenceObjectWithTag(v27[2], 'tlfD');
          }
        }
        PnpDeleteDeviceActionRequest(v27);
      }
      while ( v26 );
      v1 = v63;
      v2 = v64;
      if ( v66 )
      {
        KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = 0LL;
      }
    }
    else if ( v0 || v1 )
    {
      LODWORD(v67) = 3;
      BYTE4(v67) = PnPBootDriversInitialized;
      ObfReferenceObjectWithTag(*((PVOID *)IopRootDeviceNode + 4), 'tlfD');
      PipProcessDevNodeTree((__int64)IopRootDeviceNode, 0LL, (__int64)&v67, v1 == 0 ? 3 : 0, v0, 0, 0);
      v0 = 0;
      v63 = 0;
      v1 = 0;
    }
    else
    {
      PnpCompleteSystemStartProcess();
      v2 = 0;
      v64 = 0;
    }
  }
  PnpEnumerationInProgress = 0;
  KeSetEvent(&PnpEnumerationLock, 0, 0);
  KeReleaseSpinLock(&PnpSpinLock, v5);
  _InterlockedExchange64((volatile __int64 *)&PnpDeviceActionThread, 0LL);
  return PpDevNodeUnlockTree(1);
}
