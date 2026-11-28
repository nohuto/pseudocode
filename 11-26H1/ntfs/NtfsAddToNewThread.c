/*
 * XREFs of NtfsAddToNewThread @ 0x140001F1C
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x140045370 (McTemplateK0pqd_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall NtfsAddToNewThread(_OWORD *StartContext, __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  _OWORD *ActivityIdThread; // rax
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r9
  unsigned int v11; // ebx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF

  ThreadHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( a2 )
  {
    v4 = (char *)(StartContext + 8);
    if ( (int)IoGetActivityIdIrp(a2, StartContext + 8) < 0 )
      v4 = 0LL;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v4 = (char *)(StartContext + 8);
      StartContext[8] = *ActivityIdThread;
    }
    else
    {
      v4 = 0LL;
    }
  }
  *((_QWORD *)StartContext + 15) = v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_QUEUE, *((_QWORD *)StartContext + 15));
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, 0LL, 0LL, NtfsFspDispatch, StartContext);
  v11 = v7;
  if ( v7 >= 0 )
    return ZwClose(ThreadHandle);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) != 0 )
    McTemplateK0pqd_EtwWriteTransfer(v9, v8, *((_QWORD *)StartContext + 15), v10, 0, v7);
  if ( NtfsStatusDebugFlags
    && v11 < 0xFFFFFFED
    && v11 != -1073741802
    && v11 != -1073741807
    && v11 + 2147483643 > 1
    && v11 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(StartContext, v11, 2425946LL);
  }
  LOBYTE(v10) = a2 != 0;
  return NtfsExtendedCompleteRequestInternal(StartContext, a2, v11, v10, (v11 & 0x80000000) == 0);
}
