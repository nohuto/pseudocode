/*
 * XREFs of NtfsCommonFileSystemControl
 * Callers:
 *     NtfsFsdFileSystemControl
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMountVolume
 *     NtfsPostSpecial
 *     NtfsRegisterForKSR
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserFsRequest
 *     TxfInitializeVolume
 */

__int64 __fastcall NtfsCommonFileSystemControl(_DWORD *a1, PIRP Irp, __int64 a3, LARGE_INTEGER a4)
{
  int MinorFunction; // ecx
  int v7; // ebx
  _DWORD *v9; // rdx
  int v10; // eax
  __int64 v11; // rax
  NTSTATUS ActivityIdIrp; // eax
  _EPROCESS **p_Process; // rcx
  PVOID Context; // [rsp+30h] [rbp-98h] BYREF
  int v15; // [rsp+38h] [rbp-90h]
  _MDL FileObject; // [rsp+40h] [rbp-88h] BYREF
  __int64 Event_24; // [rsp+78h] [rbp-50h]
  int Event_32; // [rsp+80h] [rbp-48h]
  __int64 Event_36; // [rsp+84h] [rbp-44h]
  int v20; // [rsp+8Ch] [rbp-3Ch]
  int v21; // [rsp+90h] [rbp-38h]
  __int64 v22; // [rsp+94h] [rbp-34h]

  Context = 0LL;
  memset(&FileObject, 0, 32);
  MinorFunction = Irp->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( MinorFunction == 4 || !Irp->Tail.Overlay.CurrentStackLocation->MinorFunction )
  {
    return (unsigned int)NtfsUserFsRequest(a1, Irp, a3, a4);
  }
  else if ( MinorFunction == 1 )
  {
    if ( (dword_1400998B8 & 0x4000000) != 0 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)&FileObject.Process);
      p_Process = &FileObject.Process;
      if ( ActivityIdIrp < 0 )
      {
        p_Process = 0LL;
      }
      *(_QWORD *)&FileObject.Size = p_Process;
    }
    v7 = NtfsMountVolume((__int64)a1, Irp, (char **)&Context, &FileObject);
    v15 = v7;
    if ( !v7 )
    {
      TxfInitializeVolume((__int64)Context, 1);
      v9 = Context;
      if ( (*((_DWORD *)Context + 1) & 0x2000000) == 0 && *((_QWORD *)Context + 25) )
      {
        NtfsPostSpecial(0LL, (__int64)Context, (__int64 (__fastcall *)(int))NtfsEnumOnMountToDeleteWorker, 0LL, 26);
        v9 = Context;
      }
      v10 = v9[1];
      if ( (v10 & 1) != 0 && (v10 & 0x800) == 0 )
      {
        v11 = *(_QWORD *)(*((_QWORD *)v9 + 31) + 16LL);
        if ( v11 )
        {
          if ( (*(_DWORD *)(v11 + 48) & 0x400000) != 0 )
          {
            NtfsRegisterForKSR(DriverObject, v9, &NotificationEntry);
          }
        }
      }
    }
    if ( FileObject.Next )
    {
      LODWORD(FileObject.StartVa) = 4194305;
      Event_24 = 0LL;
      Event_32 = -1;
      Event_36 = 1LL;
      v20 = 8;
      v21 = 16;
      v22 = 0x5300460054004ELL;
      FsRtlNotifyVolumeEventEx(
        (PFILE_OBJECT)FileObject.Next,
        6u,
        (PTARGET_DEVICE_CUSTOM_NOTIFICATION)&FileObject.StartVa);
      KeSetEvent((PRKEVENT)((char *)Context + 6632), 0, 0);
      ObfDereferenceObject(FileObject.Next);
    }
    if ( !byte_140099E55 && !_InterlockedExchange(&dword_140099E50, 1) )
    {
      if ( v7 < 0 )
      {
        KeSetEvent(&Event, 0, 0);
      }
      else
      {
        byte_140099E54 = 1;
        ExQueueWorkItem(&stru_140099E30, DelayedWorkQueue);
      }
    }
  }
  else
  {
    v7 = -1073741808;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x12058Au);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000010, 0x12058Bu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)Irp, -1073741808, Irp != 0LL, 0);
  }
  return (unsigned int)v7;
}
