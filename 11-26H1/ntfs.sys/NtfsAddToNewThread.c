/*
 * XREFs of NtfsAddToNewThread
 * Callers:
 *     NtfsProcessException
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAddToNewThread(char *StartContext, PIRP Irp)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r9
  LPCGUID ActivityIdThread; // rax
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r9
  unsigned int v12; // ebx
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-50h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF

  ThreadHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( Irp )
  {
    v4 = StartContext + 128;
    if ( IoGetActivityIdIrp(Irp, (LPGUID)StartContext + 8) < 0 )
    {
      v4 = 0LL;
    }
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v4 = StartContext + 128;
      *((GUID *)StartContext + 8) = *ActivityIdThread;
    }
    else
    {
      v4 = 0LL;
    }
  }
  *((_QWORD *)StartContext + 15) = v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(ClientId) = 0;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_QUEUE, *((const GUID **)StartContext + 15), v6, (__int64)ClientId);
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = PsCreateSystemThread(
         &ThreadHandle,
         0x1FFFFFu,
         &ObjectAttributes,
         0LL,
         0LL,
         (PKSTART_ROUTINE)NtfsFspDispatch,
         StartContext);
  v12 = v8;
  if ( v8 < 0 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) != 0 )
    {
      McTemplateK0pqd_EtwWriteTransfer(v10, v9, *((const GUID **)StartContext + 15), v11, 0, v8);
    }
    if ( NtfsStatusDebugFlags
      && v12 < 0xFFFFFFED
      && v12 != -1073741802
      && v12 != -1073741807
      && v12 + 2147483643 > 1
      && v12 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)StartContext, v12, 0x25045Au);
    }
    NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)Irp, v12, Irp != 0LL, (v12 & 0x80000000) == 0);
  }
  else
  {
    ZwClose(ThreadHandle);
  }
}
