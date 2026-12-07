/*
 * XREFs of PnpProcessQueryRemoveAndEject
 * Callers:
 *     PnpProcessTargetDeviceEvent
 *     PnpShutdownDevices
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoGetLegacyVetoList
 *     IopEjectDevice
 *     IopEnumerateRelations
 *     IopFreeRelationList
 *     IopQueryDockRemovalInterface
 *     KeLeaveCriticalRegion
 *     PiCheckRemovalPreconditions
 *     PiDetermineDeleteType
 *     PiEventAllocatePendingEjectRelations
 *     PiEventAllocateVetoBuffer
 *     PiEventAreDeviceRelationsExcluded
 *     PiEventRemovalPostSurpriseRemove
 *     PiInvalidateSpeculativeRelations
 *     PiLogSurpriseRemoveEvent
 *     PipAreDriversLoaded
 *     PipClearDevNodeProblem
 *     PipClearDevNodeUserFlags
 *     PiProcessQueryAndCancelRemoval
 *     PiProcessQueryRemoveNoFdo
 *     PipSetDevNodeFlags
 *     PipSetDevNodeUserFlags
 *     PiRestartRemovalRelations
 *     PiSendTargetDeviceRemoveCompleteNotification
 *     PnpAllocateCriticalMemory
 *     PnpBuildRemovalRelationList
 *     PnpBuildUnsafeRemovalDeviceList
 *     PnpCompileDeviceInstancePaths
 *     PnpDeleteLockedDeviceNodes
 *     PnpFinalizeDeviceRemovalForReset
 *     PnpFinalizeVetoedRemove
 *     PnpInvalidateRelationsInList
 *     PnpIsChainDereferenced
 *     PnpNotifyUserModeDeviceRemoval
 *     PnpProcessCompletedEject
 *     PnpRecordBlackboxPnpEventInformation
 *     PnpRequestDeviceAction
 *     PnpResizeTargetDeviceBlock
 *     PnpRestartDeviceNode
 *     PnpTrackQueryRemoveDevices
 *     PnpUnlinkDeviceRemovalRelations
 *     PoGetLightestSystemStateForEject
 *     PpDevNodeUnlockTree
 *     PpProfileBeginHardwareProfileTransition
 *     PpProfileCancelHardwareProfileTransition
 *     PpProfileIncludeInHardwareProfileTransition
 *     PpProfileQueryHardwareProfileChange
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PnpProcessQueryRemoveAndEject(const void **a1)
{
  const void *v1; // rdi
  _QWORD *CriticalMemory; // r15
  char *v3; // r12
  _QWORD *v4; // r14
  __int64 v5; // r13
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v7; // esi
  int v8; // ebx
  GUID *v10; // r8
  PVOID v11; // rbx
  __int64 v12; // r13
  unsigned int *v13; // rdx
  __int64 v14; // r11
  __int64 i; // r10
  unsigned int *v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // eax
  char v21; // cl
  int v22; // eax
  char v23; // al
  int v24; // ecx
  __int64 v25; // rcx
  char v26; // cl
  char v27; // al
  int v28; // eax
  char *VetoBuffer; // rax
  __int64 *v30; // r14
  __int64 v31; // rbx
  unsigned int *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rdx
  UNICODE_STRING *v37; // r8
  UNICODE_STRING *v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rbx
  char v41; // r9
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // r13d
  char v49; // r12
  bool v50; // r13
  char v51; // al
  __int64 v52; // rax
  __int64 v53; // rcx
  _DWORD *v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rcx
  _QWORD *PendingEjectRelations; // rbx
  __int64 v60; // rbx
  __int64 v61; // rdx
  int LightestSystemStateForEject; // eax
  PVOID v63; // [rsp+40h] [rbp-49h] BYREF
  __int64 v64; // [rsp+48h] [rbp-41h] BYREF
  PVOID Object; // [rsp+50h] [rbp-39h]
  PCWSTR SourceString; // [rsp+58h] [rbp-31h] BYREF
  __int64 v67; // [rsp+60h] [rbp-29h] BYREF
  char *v68; // [rsp+68h] [rbp-21h]
  __int64 v69; // [rsp+70h] [rbp-19h] BYREF
  __int64 v70; // [rsp+78h] [rbp-11h]
  __int64 *v71; // [rsp+80h] [rbp-9h] BYREF
  PVOID P; // [rsp+88h] [rbp-1h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp+7h] BYREF
  __int64 v75; // [rsp+F0h] [rbp+67h]
  char v76; // [rsp+F8h] [rbp+6Fh]
  char v77; // [rsp+100h] [rbp+77h]
  unsigned int v78; // [rsp+108h] [rbp+7Fh]

  v1 = *a1;
  SourceString = 0LL;
  CriticalMemory = 0LL;
  v64 = 0LL;
  v3 = 0LL;
  v4 = (_QWORD *)*((_QWORD *)v1 + 20);
  v67 = 0LL;
  v69 = 0LL;
  v71 = 0LL;
  v63 = 0LL;
  P = 0LL;
  Object = v4;
  DestinationString = 0LL;
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4[39] + 40LL);
  }
  else
  {
    v5 = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v70 = v5;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PiEngineLock, 1u);
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  if ( (unsigned int)(*(_DWORD *)(v5 + 300) - 789) <= 1 )
  {
    v7 = 7;
    v8 = -1073741738;
    goto LABEL_5;
  }
  v28 = PiDetermineDeleteType((__int64)v1);
  v7 = v28;
  if ( v28 != 4 )
  {
    PnpRecordBlackboxPnpEventInformation((__int64)v1, v28, 0LL, 1);
  }
  v8 = PiCheckRemovalPreconditions(v7, (__int64)v1);
  if ( v8 < 0 )
  {
    goto LABEL_5;
  }
  if ( v7 == 4 )
  {
    if ( (*(_DWORD *)(v5 + 396) & 0x80000) != 0 )
    {
LABEL_91:
      v8 = 0;
      goto LABEL_5;
    }
    if ( (unsigned int)(*(_DWORD *)(v5 + 568) - 3) <= 1 )
    {
      v51 = 0;
    }
    else
    {
      if ( (*(_DWORD *)(v5 + 560) & 0x10) == 0 )
      {
        v8 = -2147483608;
        v38 = (UNICODE_STRING *)(v5 + 40);
        v39 = 8LL;
LABEL_78:
        PnpFinalizeVetoedRemove((__int64)v1, v39, v38);
        goto LABEL_5;
      }
      v51 = 1;
    }
    v8 = 0;
    if ( !v51 )
    {
      goto LABEL_5;
    }
  }
  if ( !v7 && !(unsigned int)PipAreDriversLoaded(v5) )
  {
    v8 = PiProcessQueryRemoveNoFdo((__int64)v1);
    goto LABEL_5;
  }
  VetoBuffer = PiEventAllocateVetoBuffer(v7);
  v68 = VetoBuffer;
  v3 = VetoBuffer;
  if ( !VetoBuffer )
  {
    v37 = 0LL;
    v36 = 0LL;
    goto LABEL_75;
  }
  if ( (int)PnpBuildRemovalRelationList((__int64)v4, v7, (__int64)VetoBuffer, &v71) < 0 )
  {
LABEL_74:
    v36 = *(unsigned int *)v3;
    v37 = (UNICODE_STRING *)(v3 + 8);
LABEL_75:
    PnpFinalizeVetoedRemove((__int64)v1, v36, v37);
LABEL_102:
    v8 = -2147483608;
    goto LABEL_5;
  }
  v30 = v71;
  v77 = 0;
  v76 = 0;
  CriticalMemory = PnpAllocateCriticalMemory(v7, POOL_FLAG_NON_PAGED, 8LL * *(unsigned int *)*v71, 0x4E706E50u);
  v8 = -2147483608;
  if ( CriticalMemory )
  {
    v14 = 0LL;
    v78 = 0;
    for ( i = 0LL; *((_BYTE *)v30 + 8); i = (unsigned int)(i + 1) )
    {
      v16 = (unsigned int *)*v30;
      if ( (unsigned int)i >= *(_DWORD *)*v30 || !v16 )
      {
        break;
      }
      if ( v16[6 * i + 6] || (v7 & 0xFFFFFFFB) == 0 )
      {
        v17 = *(_QWORD *)&v16[6 * i + 4];
        if ( v17 )
        {
          v18 = *(_QWORD *)(*(_QWORD *)(v17 + 312) + 40LL);
        }
        else
        {
          v18 = 0LL;
        }
        if ( v7 != 2 )
        {
          v19 = 1LL;
          if ( !v7 )
          {
            goto LABEL_105;
          }
          v20 = *(_DWORD *)(v18 + 568);
          if ( v20 == 1 )
          {
            v76 = 1;
          }
          else
          {
            v21 = v77;
            if ( v20 )
            {
              v21 = 1;
            }
            v77 = v21;
          }
          if ( v7 == 4 )
          {
LABEL_105:
            if ( (*(_DWORD *)(v18 + 396) & 0x1000) != 0 )
            {
              goto LABEL_125;
            }
            if ( *(_DWORD *)(v18 + 300) == 787 )
            {
              v19 = 5LL;
LABEL_125:
              PnpFinalizeVetoedRemove((__int64)v1, v19, (UNICODE_STRING *)(v18 + 40));
              goto LABEL_65;
            }
          }
        }
        CriticalMemory[v14] = v17;
        v14 = (unsigned int)(v14 + 1);
        v78 = v14;
      }
    }
    v22 = PnpResizeTargetDeviceBlock(a1, v7);
    v1 = *a1;
    v8 = v22;
    if ( v22 < 0 )
    {
      goto LABEL_76;
    }
    v23 = PiEventAreDeviceRelationsExcluded(v7);
    v8 = PnpCompileDeviceInstancePaths(v24, (__int64)v30, v23, &v63);
    if ( v7 == 3 )
    {
      PnpBuildUnsafeRemovalDeviceList(v25, (unsigned int **)v30, &P);
    }
    v26 = v76;
    v27 = v77;
  }
  else
  {
    v78 = 0;
    v8 = -1073741670;
LABEL_65:
    v27 = v77;
    v26 = v76;
  }
  if ( v8 < 0 )
  {
LABEL_76:
    IopFreeRelationList(v30);
    if ( v8 == -2147483608 )
    {
      goto LABEL_5;
    }
    v38 = 0LL;
    v39 = 0LL;
    goto LABEL_78;
  }
  if ( v26 )
  {
    PpProfileBeginHardwareProfileTransition(v27);
    v44 = v78 - 1;
    if ( (int)(v78 - 1) >= 0 )
    {
      do
      {
        v52 = CriticalMemory[v44];
        if ( v52 )
        {
          v53 = *(_QWORD *)(*(_QWORD *)(v52 + 312) + 40LL);
        }
        else
        {
          v53 = 0LL;
        }
        if ( *(_DWORD *)(v53 + 568) == 1 )
        {
          PpProfileIncludeInHardwareProfileTransition(v53, 3);
        }
        v44 = (unsigned int)(v44 - 1);
      }
      while ( (int)v44 >= 0 );
      v5 = v70;
    }
    if ( v7 == 4 )
    {
      if ( (int)IoGetLegacyVetoList((const void **)&SourceString, v3) >= 0 && *(_DWORD *)v3 )
      {
        PpProfileCancelHardwareProfileTransition();
        IopFreeRelationList(v30);
        v54 = (_DWORD *)*((_QWORD *)v1 + 6);
        if ( v54 )
        {
          *v54 = *(_DWORD *)v3;
        }
        if ( *((_QWORD *)v1 + 7) )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          RtlCopyUnicodeString(*((PUNICODE_STRING *)v1 + 7), &DestinationString);
        }
        ExFreePoolWithTag((PVOID)SourceString, 0);
        SourceString = 0LL;
        goto LABEL_102;
      }
      if ( (int)PpProfileQueryHardwareProfileChange(v77, 0, v3, (UNICODE_STRING *)(v3 + 8)) < 0 )
      {
        PpProfileCancelHardwareProfileTransition();
        IopFreeRelationList(v30);
        goto LABEL_74;
      }
      goto LABEL_69;
    }
  }
  if ( (v7 & 0xFFFFFFFB) == 0 )
  {
LABEL_69:
    v31 = 0LL;
    while ( 1 )
    {
      v32 = (unsigned int *)*v30;
      if ( (unsigned int)v31 >= *(_DWORD *)*v30 || !v32 )
      {
        break;
      }
      _mm_lfence();
      v33 = 3 * v31;
      v31 = (unsigned int)(v31 + 1);
      v34 = *(_QWORD *)&v32[2 * v33 + 4];
      if ( v34 )
      {
        v35 = *(_QWORD *)(*(_QWORD *)(v34 + 312) + 40LL);
      }
      else
      {
        v35 = 0LL;
      }
      PipSetDevNodeUserFlags(v35, 0x100u);
    }
    v8 = PiProcessQueryAndCancelRemoval(
           v7,
           (__int64)v1,
           (unsigned int **)v30,
           v78,
           (__int64)CriticalMemory,
           (unsigned int *)v3,
           (const void **)&v63);
    if ( v8 >= 0 )
    {
      goto LABEL_14;
    }
    if ( v76 )
    {
      PpProfileCancelHardwareProfileTransition();
    }
    v12 = 0LL;
    while ( 1 )
    {
      v13 = (unsigned int *)*v30;
      if ( (unsigned int)v12 >= *(_DWORD *)*v30 || !v13 )
      {
        break;
      }
      _mm_lfence();
      v45 = 3 * v12;
      v12 = (unsigned int)(v12 + 1);
      v46 = *(_QWORD *)&v13[2 * v45 + 4];
      if ( v46 )
      {
        v47 = *(_QWORD *)(*(_QWORD *)(v46 + 312) + 40LL);
      }
      else
      {
        v47 = 0LL;
      }
      PipClearDevNodeUserFlags(v47, 256);
    }
    IopFreeRelationList(v30);
LABEL_5:
    ExReleaseResourceLite(&IopDeviceTreeLock);
    ExReleaseResourceLite(&PiEngineLock);
    KeLeaveCriticalRegion();
    if ( v8 == -1073741738 )
    {
      goto LABEL_6;
    }
    goto LABEL_19;
  }
  if ( ((v7 - 3) & 0xFFFFFFFD) != 0 )
  {
    goto LABEL_15;
  }
  PiLogSurpriseRemoveEvent((__int64)v1, v7, (int **)v30);
  PnpDeleteLockedDeviceNodes((__int64)Object, (unsigned int **)v30, 3, 0, 0, 0, 0LL, 0LL);
LABEL_14:
  if ( v7 != 3 )
  {
LABEL_15:
    v10 = &GUID_DEVICE_REMOVE_PENDING;
    goto LABEL_16;
  }
  v11 = P;
  if ( P )
  {
    PnpNotifyUserModeDeviceRemoval((__int64)v1, P, &GUID_DEVICE_SURPRISE_REMOVAL, 0LL, 0LL, 0LL);
    ExFreePoolWithTag(v11, 'KpnP');
  }
  v10 = &GUID_TARGET_DEVICE_REMOVE_COMPLETE;
LABEL_16:
  PnpNotifyUserModeDeviceRemoval((__int64)v1, v63, v10, 0LL, 0LL, 0LL);
  PiSendTargetDeviceRemoveCompleteNotification((__int64)CriticalMemory, v78);
  if ( (*(_DWORD *)(v5 + 704) & 0x8000) != 0 && (*(_DWORD *)(v5 + 396) & 0x10) != 0 )
  {
    PnpFinalizeDeviceRemovalForReset(v5, (unsigned int **)v30);
  }
  PiInvalidateSpeculativeRelations(v7, (unsigned int **)v30);
  if ( ((v7 - 3) & 0xFFFFFFFD) != 0 )
  {
    if ( *(_DWORD *)(v5 + 568) )
    {
      IopQueryDockRemovalInterface(Object, &v64);
      v40 = v64;
      if ( v64 )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(v64 + 8), 3LL);
      }
    }
    else
    {
      v40 = v64;
    }
    if ( v7 )
    {
      if ( v7 != 4 )
      {
        v41 = 0;
LABEL_84:
        PnpDeleteLockedDeviceNodes(
          (__int64)Object,
          (unsigned int **)v30,
          2,
          v41,
          *((_DWORD *)v1 + 4),
          *((_DWORD *)v1 + 5),
          0LL,
          0LL);
        if ( v7 == 4 )
        {
          v48 = *(_DWORD *)(v5 + 560);
          v49 = BYTE2(v48) & 1;
          v50 = (v48 & 8) != 0;
          if ( v50 || v49 )
          {
            v67 = 1LL;
            while ( IopEnumerateRelations((unsigned int **)v30, (int *)&v67, &v69, 0LL, 0LL) )
            {
              if ( v69 )
              {
                v55 = *(_QWORD *)(v69 + 312);
                v56 = *(_QWORD *)(v55 + 40);
                if ( v56 )
                {
                  PipSetDevNodeFlags(*(_QWORD *)(v55 + 40), 0x80000u);
                  v57 = *(_QWORD *)(v56 + 696);
                  v75 = v57;
                  if ( v57 )
                  {
                    IopFreeRelationList(*(_QWORD **)(v57 + 64));
                    *(_QWORD *)(v75 + 64) = 0LL;
                    *(_QWORD *)(v56 + 696) = 0LL;
                  }
                }
              }
            }
            PnpUnlinkDeviceRemovalRelations(v58, (unsigned int **)v30);
            PendingEjectRelations = PiEventAllocatePendingEjectRelations((__int64)v1, (__int64)v30, v76, v64);
            if ( PendingEjectRelations )
            {
              *(_QWORD *)(v70 + 696) = PendingEjectRelations;
              LightestSystemStateForEject = PoGetLightestSystemStateForEject(
                                              v76,
                                              v50,
                                              v49,
                                              (_DWORD *)PendingEjectRelations + 23);
              if ( LightestSystemStateForEject >= 0 )
              {
                PpDevNodeUnlockTree(1);
                IopEjectDevice(Object, (__int64)PendingEjectRelations);
                v3 = v68;
                v8 = 259;
                goto LABEL_22;
              }
              v61 = 9LL;
              if ( LightestSystemStateForEject != -1073741090 )
              {
                v61 = 0LL;
              }
              PnpFinalizeVetoedRemove((__int64)v1, v61, 0LL);
              PendingEjectRelations[6] = 0LL;
              *((_BYTE *)PendingEjectRelations + 89) = 0;
              PendingEjectRelations[1] = PendingEjectRelations;
              *PendingEjectRelations = PendingEjectRelations;
              PnpProcessCompletedEject(PendingEjectRelations);
            }
            else
            {
              v60 = v64;
              if ( v64 )
              {
                guard_dispatch_icall_no_overrides(*(_QWORD *)(v64 + 8), 1LL);
                guard_dispatch_icall_no_overrides(*(_QWORD *)(v60 + 8));
              }
              if ( v76 )
              {
                PpProfileCancelHardwareProfileTransition();
              }
              PnpInvalidateRelationsInList(v30, 4, 0, 1);
              PnpTrackQueryRemoveDevices(v30, 0);
              IopFreeRelationList(v30);
              PnpFinalizeVetoedRemove((__int64)v1, 0LL, 0LL);
            }
            v3 = v68;
            v8 = -2147483608;
            goto LABEL_5;
          }
          PnpUnlinkDeviceRemovalRelations(v42, (unsigned int **)v30);
          PnpTrackQueryRemoveDevices(v30, 0);
          IopFreeRelationList(v30);
          v3 = v68;
        }
        else
        {
          PiRestartRemovalRelations((__int64)v1, (__int64)v30, (__int64)Object);
          PnpUnlinkDeviceRemovalRelations(v43, (unsigned int **)v30);
          if ( !v7 )
          {
            PnpTrackQueryRemoveDevices(v30, 0);
          }
          IopFreeRelationList(v30);
          if ( v7 == 2 )
          {
            PnpNotifyUserModeDeviceRemoval((__int64)v1, v63, &GUID_TARGET_DEVICE_REMOVE_COMPLETE, 0LL, 0LL, 0LL);
          }
          else if ( !v7
                 && (*((_DWORD *)v1 + 38) & 2) == 0
                 && (*(_DWORD *)(v5 + 396) & 0x2000) != 0
                 && *(_DWORD *)(v5 + 404) == 18 )
          {
            PipClearDevNodeProblem(v5);
            PnpRestartDeviceNode(v5);
            PnpRequestDeviceAction(*(PVOID *)(v5 + 32), 16, 1, 0LL, 0LL, 0LL, 0LL);
          }
        }
        if ( v40 )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(v40 + 8), 1LL);
          guard_dispatch_icall_no_overrides(*(_QWORD *)(v40 + 8));
        }
        goto LABEL_91;
      }
    }
    else
    {
      PipSetDevNodeFlags(v5, 0x2000000u);
    }
    v41 = 1;
    goto LABEL_84;
  }
  PiEventRemovalPostSurpriseRemove((__int64)v1, v7, (unsigned int ***)&v71);
  ExReleaseResourceLite(&IopDeviceTreeLock);
  ExReleaseResourceLite(&PiEngineLock);
  KeLeaveCriticalRegion();
  PnpIsChainDereferenced((__int64)CriticalMemory, v78, 0, 1, 0LL);
  v8 = 0;
LABEL_19:
  if ( v7 == 4 )
  {
LABEL_6:
    if ( !v3 )
    {
      goto LABEL_7;
    }
    goto LABEL_22;
  }
  if ( !v3 )
  {
    PnpRecordBlackboxPnpEventInformation((__int64)v1, v7, 0LL, 0);
    goto LABEL_7;
  }
  PnpRecordBlackboxPnpEventInformation((__int64)v1, v7, (int *)v3, 0);
LABEL_22:
  if ( !PnpShutdownEvent.Header.SignalState )
  {
    ExFreePoolWithTag(*((PVOID *)v3 + 2), 'MpnP');
    *((_QWORD *)v3 + 2) = 0LL;
    ExFreePoolWithTag(v3, 'MpnP');
  }
LABEL_7:
  if ( v63 )
  {
    ExFreePoolWithTag(v63, 0);
  }
  if ( CriticalMemory )
  {
    ExFreePoolWithTag(CriticalMemory, 0);
  }
  return (unsigned int)v8;
}
