/*
 * XREFs of PipProcessDevNodeTree
 * Callers:
 *     PipProcessDevNodeTree
 *     PiProcessReenumeration
 *     PiProcessResourceRequirementsChanged
 *     PiProcessStartSystemDevices
 *     PiRestartDevice
 *     PnpDeviceActionWorker
 *     PnpProcessRebalance
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ExReleaseResourceLite
 *     IopAllocateUnicodeString
 *     KeLeaveCriticalRegion
 *     McTemplateK0z_EtwWriteTransfer
 *     ObfDereferenceObject
 *     PiCollapseEnumRequests
 *     PipCallDriverAddDevice
 *     PipEnumerateCompleted
 *     PipEnumerateDevice
 *     PipProcessDevNodeTree
 *     PipProcessRestartPhase1
 *     PipProcessRestartPhase2
 *     PipProcessStartPhase1
 *     PipProcessStartPhase2
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpCheckForActiveDependencies
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDeviceCompletionProcessCompletedRequests
 *     PnpDeviceCompletionQueueAddDispatchedRequest
 *     PnpDeviceCompletionQueueGetCompletedRequest
 *     PnpDeviceCompletionQueueIsEmpty
 *     PnpDeviceCompletionRequestCreate
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpPoFxActivateDevice
 *     PnpProcessAssignResources
 *     PnpSynchronizeDeviceEventQueue
 *     PoFxIdleDevice
 *     PoFxPrepareDevice
 *     PpDevCfgTraceDeviceStart
 *     RtlCopyUnicodeString
 */

__int64 __fastcall PipProcessDevNodeTree(
        __int64 Buffer,
        __int64 a2,
        __int64 a3,
        SIZE_T a4,
        char a5,
        unsigned __int8 a6,
        char a7)
{
  char v7; // r14
  int v8; // r15d
  int v9; // edi
  int v10; // ebx
  char *v11; // r13
  PVOID *v12; // rsi
  bool v13; // al
  char v14; // al
  unsigned __int8 v15; // r12
  __int64 v16; // rcx
  ULONG_PTR v17; // rdi
  int v18; // r15d
  int v19; // eax
  __int64 v20; // rdx
  int v21; // ebx
  char v22; // r14
  char v23; // si
  __int64 CompletedRequest; // rax
  int v25; // eax
  int v26; // edx
  int v27; // r15d
  ULONG_PTR v28; // rax
  ULONG_PTR v30; // rax
  ULONG_PTR v31; // rax
  int UnicodeString; // ebx
  struct _KTHREAD *CurrentThread; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rbx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rax
  int started; // eax
  int restarted; // eax
  char v42; // si
  char v43; // r14
  __int64 v44; // rax
  int v45; // eax
  int v46; // eax
  __int64 i; // rdx
  _WORK_QUEUE_ITEM *Pool2; // rax
  _WORK_QUEUE_ITEM *v49; // rbx
  _QWORD *v50; // rsi
  __int64 v51; // rcx
  char v52; // [rsp+40h] [rbp-38h]
  char v53; // [rsp+41h] [rbp-37h]
  char v54; // [rsp+42h] [rbp-36h] BYREF
  char v55; // [rsp+43h] [rbp-35h] BYREF
  char v56; // [rsp+44h] [rbp-34h]
  unsigned int v57; // [rsp+48h] [rbp-30h]
  unsigned int v58; // [rsp+4Ch] [rbp-2Ch]
  PVOID *v59; // [rsp+50h] [rbp-28h]
  ULONG_PTR v60; // [rsp+58h] [rbp-20h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-18h] BYREF
  char *v62; // [rsp+C0h] [rbp+48h]
  int v63; // [rsp+C8h] [rbp+50h]
  __int64 v64; // [rsp+D0h] [rbp+58h]
  int v65; // [rsp+D8h] [rbp+60h]

  v65 = a4;
  v64 = a3;
  v63 = a2;
  v62 = (char *)Buffer;
  v7 = a7;
  v54 = 0;
  v8 = a4;
  v59 = (PVOID *)Buffer;
  v9 = a3;
  v10 = a2;
  v11 = (char *)Buffer;
  v12 = (PVOID *)Buffer;
  DestinationString = 0LL;
  if ( a2 && !*(_BYTE *)(a2 + 28) && (_DWORD)a4 != 1 && !a7 )
  {
    v13 = PiCollapseEnumRequests(a2);
    Buffer = (__int64)IopRootDeviceNode;
    if ( v13 )
    {
      v11 = (char *)IopRootDeviceNode;
    }
    v62 = v11;
  }
  v14 = 1;
  LOBYTE(Buffer) = 0;
  v57 = 0;
  v15 = 0;
  v52 = 0;
  v53 = 1;
  v58 = Buffer;
  do
  {
    if ( !v7 )
    {
      if ( (byte_140EF466B & 0x10) != 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          Buffer,
          (const EVENT_DESCRIPTOR *)KMPnPEvt_AssignResources_Start,
          a3,
          *((const wchar_t **)v11 + 6));
      }
      v55 = 0;
      v52 = PnpProcessAssignResources((__int64)v11, a5, &v55);
      if ( (byte_140EF466B & 0x10) != 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          v16,
          (const EVENT_DESCRIPTOR *)KMPnPEvt_AssignResources_Stop,
          a3,
          *((const wchar_t **)v11 + 6));
      }
      if ( v55 )
      {
        v46 = PipProcessDevNodeTree((_DWORD)IopRootDeviceNode, v10, v9, v8, 0, 0, 1);
        LODWORD(Buffer) = (unsigned __int8)v58;
        if ( v46 == -1073741106 )
        {
          LODWORD(Buffer) = 1;
        }
        v58 = Buffer;
      }
      else
      {
        LOBYTE(Buffer) = v58;
      }
      v14 = v53;
    }
    v55 = 0;
    v17 = (ULONG_PTR)v11;
    v60 = (ULONG_PTR)v11;
    v56 = 1;
    do
    {
      if ( (_BYTE)Buffer )
      {
        goto LABEL_82;
      }
      v18 = 1;
      if ( v14 )
      {
        v19 = *(_DWORD *)(v17 + 704);
        if ( (v19 & 0x10000) != 0 )
        {
          *(_DWORD *)(v17 + 704) = v19 & 0xFFFEFFFF;
        }
      }
      if ( (unsigned int)(*(_DWORD *)(v17 + 300) - 769) > 1
        && (*(_DWORD *)(v17 + 396) & 0x6000) == 0
        && PnpCheckForActiveDependencies(v17, 2u) )
      {
        PipSetDevNodeProblem(v17, 51, 0);
      }
      v20 = *(unsigned int *)(v17 + 396);
      if ( (v20 & 0x6000) != 0 )
      {
        goto LABEL_48;
      }
      switch ( *(_DWORD *)(v17 + 300) )
      {
        case 0x301:
          if ( (v65 != 3 || (v20 & 0x2000000) == 0) && !v7 )
          {
            if ( !PnpCheckForActiveDependencies(v17, 1u) )
            {
              if ( !InitSafeBootMode && (PnpAsyncOptions & 4) != 0 && !a6 )
              {
                for ( i = *(_QWORD *)(v17 + 32); i; i = *(_QWORD *)(i + 24) )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(i + 8) + 16LL) & 0x1000) == 0 )
                  {
                    goto LABEL_115;
                  }
                }
                Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '1pnP');
                v49 = Pool2;
                if ( Pool2 )
                {
                  v50 = PnpDeviceCompletionRequestCreate(v17, 772, (__int64)Pool2);
                  if ( v50 )
                  {
                    v49->Parameter = v50;
                    v49->WorkerRoutine = (void (__fastcall *)(void *))PiProcessNewDeviceNodeWorker;
                    v49->List.Flink = 0LL;
                    PipSetDevNodeState(v17, 770);
                    *(_DWORD *)(v17 + 392) = 259;
                    PnpDeviceCompletionQueueAddDispatchedRequest(v51, v50);
                    ExQueueWorkItem(v49, DelayedWorkQueue);
                    goto LABEL_116;
                  }
                  ExFreePoolWithTag(v49, 0);
                }
              }
LABEL_115:
              v37 = PiProcessNewDeviceNode(v17);
              v21 = v37;
              if ( v37 != 259 )
              {
LABEL_89:
                if ( v37 < 0 )
                {
                  goto LABEL_79;
                }
                goto LABEL_90;
              }
              goto LABEL_116;
            }
            PipSetDevNodeProblem(v17, 51, 0);
          }
          break;
        case 0x304:
          if ( !v7 && (*(_DWORD *)(v17 + 704) & 0x10000) == 0 )
          {
            v21 = PipCallDriverAddDevice(v17, v64);
            if ( v21 < 0 )
            {
              if ( *(_DWORD *)(v17 + 300) == 772 )
              {
                *(_DWORD *)(v17 + 704) |= 0x10000u;
              }
LABEL_79:
              if ( v21 == -1073741106 )
              {
                goto LABEL_80;
              }
              break;
            }
            PoFxPrepareDevice(v17, 0);
            v18 = 0;
            v52 = 1;
          }
          break;
        case 0x306:
          if ( !v7 )
          {
            PnpPoFxActivateDevice(v17, 512);
            started = PipProcessStartPhase1(v17, a6, v15);
LABEL_120:
            v21 = started;
            if ( started != 259 )
            {
              v18 = 0;
              goto LABEL_79;
            }
LABEL_116:
            v15 = 1;
          }
          break;
        case 0x308:
          restarted = PipProcessStartPhase2(v17, v20, a3);
LABEL_125:
          if ( restarted < 0 )
          {
            v21 = -1073741106;
            goto LABEL_80;
          }
LABEL_90:
          v18 = 0;
          break;
        case 0x309:
          if ( (int)v20 >= 0 )
          {
            restarted = PipProcessStartPhase3(v17, v65 != 1, a3);
            goto LABEL_125;
          }
          break;
        case 0x30A:
          if ( v65 != 1 || (char *)v17 == v11 )
          {
            v18 = 2;
            if ( !v7 && (v20 & 8) != 0 )
            {
              v37 = PipEnumerateDevice(v17, a6, v15);
              v21 = v37;
              if ( v37 != 259 )
              {
                goto LABEL_89;
              }
              v15 = 1;
              v18 = 1;
            }
          }
          break;
        case 0x30C:
          started = PipProcessRestartPhase1(v17, a6, v15);
          goto LABEL_120;
        case 0x30D:
          restarted = PipProcessRestartPhase2(v17, v20, a3);
          goto LABEL_125;
        case 0x30F:
          if ( (*(_DWORD *)(v17 + 704) & 0x200) != 0 )
          {
            PoFxIdleDevice(*(_QWORD *)(v17 + 32));
            *(_DWORD *)(v17 + 704) &= ~0x200u;
          }
          v21 = PipEnumerateCompleted((_QWORD *)v17, v20, a3, a4);
          v18 = 2;
          goto LABEL_79;
      }
      v54 = 0;
      if ( PnpDeviceCompletionQueueIsEmpty() )
      {
        goto LABEL_44;
      }
      v21 = 0;
      v22 = 0;
      do
      {
        v23 = v22;
        if ( !stru_140F85548.Header.SignalState )
        {
          break;
        }
        CompletedRequest = PnpDeviceCompletionQueueGetCompletedRequest();
        v25 = PnpDeviceCompletionProcessCompletedRequest(CompletedRequest);
        v54 = 1;
        v22 = 1;
        v23 = 1;
        if ( v25 == -1073741106 )
        {
          v21 = -1073741106;
        }
      }
      while ( !PnpDeviceCompletionQueueIsEmpty() );
      v11 = v62;
      v17 = v60;
      v7 = a7;
      if ( v21 != -1073741106 )
      {
        if ( v23 )
        {
          goto LABEL_48;
        }
LABEL_44:
        if ( !v55 )
        {
          goto LABEL_48;
        }
        v54 = 0;
        v21 = 0;
        if ( PnpDeviceCompletionQueueIsEmpty() )
        {
          goto LABEL_46;
        }
        v42 = 0;
        v43 = 0;
        while ( stru_140F85548.Header.SignalState || !v42 )
        {
          v44 = PnpDeviceCompletionQueueGetCompletedRequest();
          v45 = PnpDeviceCompletionProcessCompletedRequest(v44);
          v54 = 1;
          v42 = 1;
          if ( v45 == -1073741106 )
          {
            v21 = -1073741106;
          }
          v43 = 1;
          if ( PnpDeviceCompletionQueueIsEmpty() )
          {
            goto LABEL_47;
          }
        }
        if ( !v43 )
        {
LABEL_46:
          v15 = 0;
        }
LABEL_47:
        v7 = a7;
        v55 = 0;
        if ( v21 != -1073741106 )
        {
LABEL_48:
          v26 = v57;
          if ( !v7 && (*(_DWORD *)(v17 + 704) & 1) != 0 )
          {
            PpDevCfgTraceDeviceStart((_DWORD *)v17, 0);
            v26 = v57;
            goto LABEL_51;
          }
LABEL_148:
          v57 = v26;
LABEL_51:
          if ( v15 )
          {
            if ( v18 )
            {
              if ( PnpAsyncOptions >= 0 )
              {
LABEL_66:
                LOBYTE(a3) = v52;
                v57 = v26;
                while ( (char *)v17 != v11 )
                {
                  v30 = *(_QWORD *)v17;
                  if ( *(_QWORD *)v17 )
                  {
                    v17 = *(_QWORD *)v17;
                    v60 = v30;
                    v57 = v26;
                    goto LABEL_57;
                  }
                  if ( v15 && PnpAsyncOptions && (PnpAsyncOptions & 0x80000000) == 0 )
                  {
                    v38 = *(_QWORD *)(v17 + 16);
                    if ( v38 )
                    {
                      v17 = *(_QWORD *)(v38 + 8);
                      v60 = v17;
                    }
                    v55 = 1;
                    goto LABEL_57;
                  }
                  v31 = *(_QWORD *)(v17 + 16);
                  if ( v31 )
                  {
                    v17 = *(_QWORD *)(v17 + 16);
                    v60 = v31;
                  }
                }
                if ( (PnpAsyncOptions & 4) != 0 && (*(_DWORD *)(v17 + 396) & 0x6000) != 0 )
                {
                  if ( v15 )
                  {
                    PnpDeviceCompletionProcessCompletedRequests(1, 1, &v54);
                    v26 = v57;
                    v15 = 0;
                    LOBYTE(a3) = v52;
                  }
LABEL_102:
                  v56 = 0;
                }
                else if ( !v15 )
                {
                  goto LABEL_102;
                }
                v14 = 0;
                v55 = 1;
                v53 = 0;
                v57 = v26;
                v52 = a3;
                goto LABEL_58;
              }
              goto LABEL_52;
            }
          }
          else
          {
LABEL_52:
            v27 = v18 - 1;
            if ( !v27 )
            {
              goto LABEL_66;
            }
            if ( v27 == 1 )
            {
              v28 = *(_QWORD *)(v17 + 8);
              if ( !v28 )
              {
                goto LABEL_66;
              }
              v17 = *(_QWORD *)(v17 + 8);
              v60 = v28;
            }
          }
          LOBYTE(a3) = v52;
LABEL_57:
          v14 = v53;
LABEL_58:
          Buffer = v58;
          v8 = v65;
          v12 = v59;
          goto LABEL_59;
        }
      }
LABEL_80:
      if ( v7 )
      {
        v26 = v21;
        goto LABEL_148;
      }
      v10 = v63;
      v12 = v59;
      v8 = v65;
LABEL_82:
      v54 = 0;
      if ( !PnpDeviceCompletionQueueIsEmpty() )
      {
        v54 = 1;
        do
        {
          v39 = PnpDeviceCompletionQueueGetCompletedRequest();
          PnpDeviceCompletionProcessCompletedRequest(v39);
        }
        while ( !PnpDeviceCompletionQueueIsEmpty() );
      }
      PipProcessDevNodeTree((_DWORD)IopRootDeviceNode, v10, v64, v8, a5, a6, 1);
      UnicodeString = IopAllocateUnicodeString((__int64)&DestinationString, *((_WORD *)v11 + 20));
      if ( UnicodeString < 0 )
      {
        ObfDereferenceObject(v12[4]);
        return (unsigned int)UnicodeString;
      }
      RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(v11 + 40));
      ObfDereferenceObject(v12[4]);
      ExReleaseResourceLite(&IopDeviceTreeLock);
      ExReleaseResourceLite(&PiEngineLock);
      KeLeaveCriticalRegion();
      PnpSynchronizeDeviceEventQueue();
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PiEngineLock, 1u);
      ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
      v34 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
      Buffer = (__int64)DestinationString.Buffer;
      v35 = v34;
      if ( DestinationString.Buffer )
      {
        ExFreePool(DestinationString.Buffer);
        DestinationString = 0LL;
      }
      if ( !v35 )
      {
        return 3221225473LL;
      }
      v36 = v35[39];
      LOBYTE(Buffer) = 0;
      LOBYTE(a3) = v52;
      v15 = 0;
      v58 = Buffer;
      v11 = *(char **)(v36 + 40);
      v14 = v53;
      v17 = (ULONG_PTR)v11;
      v62 = v11;
      v12 = (PVOID *)v11;
      v60 = (ULONG_PTR)v11;
      v59 = (PVOID *)v11;
LABEL_59:
      v10 = v63;
    }
    while ( v56 );
    v9 = v64;
  }
  while ( (_BYTE)a3 );
  if ( !v7 )
  {
    ObfDereferenceObject(v12[4]);
  }
  return v57;
}
