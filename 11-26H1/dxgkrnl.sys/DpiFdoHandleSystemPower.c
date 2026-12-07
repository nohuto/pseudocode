/*
 * XREFs of DpiFdoHandleSystemPower
 * Callers:
 *     DpiFdoDispatchPower
 * Callees:
 *     __security_check_cookie
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiCheckForOutstandingD3Requests
 *     DpiCorrectPowerAction
 *     DpiDxgkDdiSaveMemoryForHotUpdate
 *     DpiDxgkDdiSetPowerState
 *     DpiEnableD3Requests
 *     DpiFdoInvalidateChildRelations
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoStopMiracastSession
 *     DpiKsrSetBootGraphicsInformation
 *     DpiKsrStopAdapter
 *     memset
 */

NTSTATUS __fastcall DpiFdoHandleSystemPower(PDEVICE_OBJECT DeviceObject, _IRP *Tag)
{
  char *DeviceExtension; // rsi
  bool v4; // al
  int v6; // edx
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  _IO_REMOVE_LOCK *v9; // rbx
  char v10; // di
  _IO_STACK_LOCATION *v11; // rax
  _IO_STACK_LOCATION *v12; // rax
  NTSTATUS v13; // eax
  int Status; // r15d
  unsigned int LowPart; // eax
  __int64 v16; // rdx
  int v17; // ebx
  ULONG EaLength; // ecx
  bool v19; // di
  __int64 v20; // rcx
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  _IO_WORKITEM *WorkItem; // rcx
  bool v24; // cl
  __int64 v25; // r8
  int v26; // ebx
  int v27; // eax
  NTSTATUS v28; // eax
  LARGE_INTEGER Timeout; // [rsp+38h] [rbp-48h] BYREF
  __int128 *v30; // [rsp+40h] [rbp-40h] BYREF
  _KEVENT Event; // [rsp+48h] [rbp-38h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v4 = 0;
  v6 = 0;
  CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
  memset(&Event, 0, sizeof(Event));
  if ( CurrentStackLocation->MinorFunction != 2 )
  {
    if ( CurrentStackLocation->MinorFunction != 3 )
    {
LABEL_3:
      ++Tag->CurrentLocation;
      ++Tag->Tail.Overlay.CurrentStackLocation;
      return PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Tag);
    }
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
    {
      Timeout.QuadPart = -300000000LL;
      DpiFdoStopMiracastSession((__int64)DeviceObject, 1, &Timeout, 0x83u);
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  v24 = 0;
  v25 = 0LL;
  if ( DeviceExtension && *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    v25 = (__int64)DeviceExtension;
    v4 = (*((_DWORD *)DeviceExtension + 1400) & 2) != 0;
    v24 = DeviceExtension[5152] != 0;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 6 || !HIBYTE(word_14016B448) )
  {
LABEL_5:
    if ( v6 == -1073741637 )
    {
      goto LABEL_3;
    }
LABEL_6:
    v9 = (_IO_REMOVE_LOCK *)(DeviceExtension + 64);
    v10 = 0;
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, Tag, File, 1u, 0x20u);
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v11 = Tag->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v11[-1].MajorFunction = *(_OWORD *)&v11->MajorFunction;
    *(_OWORD *)&v11[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v11->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v11[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v11->Parameters.SetQuota + 6);
    v11[-1].FileObject = v11->FileObject;
    v11[-1].Control = 0;
    v12 = Tag->Tail.Overlay.CurrentStackLocation;
    v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DpiFdoPowerCompletionRoutine;
    v12[-1].Context = &Event;
    v12[-1].Control = -32;
    PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Tag);
    v13 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = v13;
    if ( v13 )
    {
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 1246;
    }
    else
    {
      Status = Tag->IoStatus.Status;
      if ( Status < 0 )
      {
        WdLogSingleEntry1(3LL, CurrentStackLocation->MinorFunction);
        WdLogGlobalForLineNumber = 1274;
        goto LABEL_68;
      }
      if ( CurrentStackLocation->MinorFunction == 2
        && DeviceExtension[1158]
        && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1
        && *((_DWORD *)DeviceExtension + 71) != 1 )
      {
        Timeout.QuadPart = -150000000LL;
        v21 = KeWaitForSingleObject(DeviceExtension + 1240, Executive, 0, 0, &Timeout);
        if ( v21 == STATUS_TIMEOUT )
        {
          WdLogSingleEntry1(2LL, 258LL);
          WdLogGlobalForLineNumber = 1311;
        }
        else if ( v21 >= 0 )
        {
          v28 = KeWaitForSingleObject(DeviceExtension + 1264, Executive, 0, 0, 0LL);
          if ( v28 < 0 )
          {
            WdLogSingleEntry1(2LL, v28);
            WdLogGlobalForLineNumber = 1337;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v21);
          WdLogGlobalForLineNumber = 1318;
        }
      }
      KeEnterCriticalRegion();
      if ( DeviceExtension[484] )
      {
        DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
      if ( CurrentStackLocation->MinorFunction == 2 )
      {
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart > 1 )
        {
          *((_DWORD *)DeviceExtension + 70) = LowPart;
        }
      }
      if ( !DeviceExtension[1158] )
      {
        v16 = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        v17 = *(_DWORD *)&DeviceExtension[4 * v16 + 1336];
        if ( DeviceExtension[480] )
        {
          Status = 0;
          if ( DeviceExtension
            && *((_DWORD *)DeviceExtension + 4) == 1953656900
            && *((_DWORD *)DeviceExtension + 5) == 2
            && *((_DWORD *)DeviceExtension + 59) == 2
            && CurrentStackLocation->MinorFunction == 2 )
          {
            EaLength = CurrentStackLocation->Parameters.Create.EaLength;
            Timeout.LowPart = EaLength;
            v19 = (unsigned int)(dword_14016B2A0 - 4) <= 1;
            if ( v17 == 1 )
            {
              Timeout.LowPart = DpiCorrectPowerAction((__int64)DeviceObject, v16, EaLength);
            }
            if ( DeviceExtension[1153] && v17 < *((_DWORD *)DeviceExtension + 71) )
            {
              if ( qword_14016B150 )
              {
                if ( v19 )
                {
                  WorkItem = IoAllocateWorkItem(g_pDriverObject);
                  if ( WorkItem )
                  {
                    _InterlockedCompareExchange(&dword_14016B2A0, 5, 4);
                    IoQueueWorkItemEx(
                      WorkItem,
                      (PIO_WORKITEM_ROUTINE_EX)DpiDisableMsBddFallbackDriverWorkItem,
                      DelayedWorkQueue,
                      0LL);
                  }
                  else
                  {
                    WdLogSingleEntry1(6LL, -1073741670LL);
                    WdLogGlobalForLineNumber = 1440;
                  }
                }
              }
              else if ( byte_14016B2C0 )
              {
                DpiAcquirePostDisplayInfoFromBgfx((__int64)&xmmword_14016B158, 1, 0);
                if ( v19 )
                {
                  byte_14016B2C0 = 0;
                  dword_14016B2EC = 1;
                  xmmword_14016B200 = xmmword_14016B158;
                  xmmword_14016B210 = xmmword_14016B168;
                  xmmword_14016B220 = xmmword_14016B178;
                  xmmword_14016B230 = xmmword_14016B188;
                  xmmword_14016B240 = xmmword_14016B198;
                  xmmword_14016B250 = xmmword_14016B1A8;
                  xmmword_14016B260 = xmmword_14016B1B8;
                  xmmword_14016B270 = xmmword_14016B1C8;
                  xmmword_14016B280 = xmmword_14016B1D8;
                  xmmword_14016B290 = xmmword_14016B1E8;
                  qword_14016B2A8 = (__int64)KeGetCurrentThread();
                  qword_14016B2B0 = (__int64)DeviceObject;
                }
              }
            }
            DpiDxgkDdiSetPowerState(
              *((_QWORD *)DeviceExtension + 5),
              *((_QWORD *)DeviceExtension + 6),
              0xFFFFFFFFLL,
              v17,
              Timeout.LowPart);
            if ( DeviceExtension[1153] && v19 )
            {
              if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 5 )
              {
                byte_14016B2C0 = 1;
                LOBYTE(v20) = 1;
                InbvNotifyDisplayOwnershipChange(v20, (__int64)DpiEnterSystemDisplay);
              }
              else if ( v17 < *((_DWORD *)DeviceExtension + 71) )
              {
                xmmword_14016B210 = 0LL;
                DWORD2(xmmword_14016B210) = -1;
                xmmword_14016B200 = 0LL;
                memset(&xmmword_14016B220, 0, 0x80uLL);
                qword_14016B2B0 = 0LL;
                qword_14016B2A8 = (__int64)KeGetCurrentThread();
              }
            }
            KeEnterCriticalRegion();
            ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3928), 1u);
            *((_DWORD *)DeviceExtension + 71) = v17;
            ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3928));
            KeLeaveCriticalRegion();
            if ( v17 == 1 )
            {
              LOBYTE(Timeout.LowPart) = 0;
              ActivityId = 0LL;
              EtwActivityIdControl(3u, &ActivityId);
              DisplayScenarioContextEnsureAndAssociate(
                (__int64)&ActivityId,
                11LL,
                0LL,
                (__int64)&v30,
                (__int64)&Timeout);
              DpiFdoInvalidateChildRelations((__int64)DeviceObject, 6u, v30);
              if ( LOBYTE(Timeout.LowPart) )
              {
                DisplayScenarioContextDissociate((__int64)&v30);
              }
            }
            v10 = 0;
          }
          v9 = (_IO_REMOVE_LOCK *)(DeviceExtension + 64);
          *((_DWORD *)DeviceExtension + 70) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        }
        else
        {
          v10 = 1;
          Tag->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          v22 = PoRequestPowerIrp(
                  DeviceObject,
                  CurrentStackLocation->MinorFunction,
                  (POWER_STATE)v17,
                  (PREQUEST_POWER_COMPLETE)DpiFdoDevicePowerCompletionCallback,
                  Tag,
                  0LL);
          Status = v22;
          if ( v22 != STATUS_PENDING )
          {
            WdLogSingleEntry1(2LL, v22);
            WdLogGlobalForLineNumber = 1599;
          }
          v9 = (_IO_REMOVE_LOCK *)(DeviceExtension + 64);
        }
      }
      if ( DeviceExtension[484] )
      {
        DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
      }
      ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      KeLeaveCriticalRegion();
    }
    if ( Status == 259 )
    {
      return Status;
    }
LABEL_68:
    PoStartNextPowerIrp(Tag);
    Tag->IoStatus.Status = Status;
    IofCompleteRequest(Tag, 0);
    IoReleaseRemoveLockEx(v9, Tag, 0x20u);
    if ( v10 )
    {
      return STATUS_PENDING;
    }
    return Status;
  }
  if ( v24 )
  {
    if ( byte_14016B460 )
    {
      if ( v4 )
      {
        Timeout.LowPart = 0;
        v27 = DpiDxgkDdiSaveMemoryForHotUpdate(v25, (int *)&Timeout, v25);
        v6 = v27;
        if ( v27 < 0 )
        {
          WdLogSingleEntry1(2LL, v27);
          WdLogGlobalForLineNumber = 1174;
          goto LABEL_6;
        }
      }
    }
    goto LABEL_5;
  }
  v26 = DpiKsrStopAdapter((__int64)DeviceObject, Tag);
  if ( v26 == -1073741637 )
  {
    goto LABEL_6;
  }
  if ( DpiFdoIsMsBddAnchoredDevice((__int64)DeviceObject) && (unsigned int)(dword_14016B2A0 - 1) <= 1 )
  {
    DpiKsrSetBootGraphicsInformation();
  }
  return v26;
}
