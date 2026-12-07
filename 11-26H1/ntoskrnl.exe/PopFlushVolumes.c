/*
 * XREFs of PopFlushVolumes
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAcquireFastMutex
 *     KeInitializeEvent
 *     KeReleaseGuardedMutex
 *     KeWaitForSingleObject
 *     memset_0
 *     PoDelistPowerStateTransitionBlocker
 *     PopDiagTraceEventNoPayload
 *     PopFlushVolumeWorker
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PsCreateSystemThread
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwFlushKey
 *     ZwOpenKey
 */

void __fastcall PopFlushVolumes(int a1)
{
  char v2; // al
  char v3; // di
  char v4; // al
  char v5; // al
  int v6; // ebx
  struct _LIST_ENTRY *v7; // rcx
  struct _LIST_ENTRY *Blink; // r8
  __int64 *Flink; // rdx
  struct _LIST_ENTRY *v10; // r9
  struct _LIST_ENTRY *v11; // rax
  struct _LIST_ENTRY **p_Flink; // rax
  struct _LIST_ENTRY *v13; // rax
  int v14; // ebx
  _KEVENT **v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // r8
  _KEVENT *v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  _KEVENT StartContext; // [rsp+40h] [rbp-59h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-41h] BYREF
  char v26; // [rsp+70h] [rbp-29h]
  char v27; // [rsp+71h] [rbp-28h]
  _QWORD v28[3]; // [rsp+78h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp+27h] BYREF
  HANDLE KeyHandle; // [rsp+108h] [rbp+6Fh] BYREF
  HANDLE ThreadHandle; // [rsp+110h] [rbp+77h] BYREF

  memset_0(&StartContext, 0, 0x48uLL);
  ThreadHandle = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_FLUSHVOLUMES_START);
  memset_0(&StartContext, 0, 0x48uLL);
  StartContext.Header.WaitListHead.Flink = (struct _LIST_ENTRY *)&StartContext;
  *(_QWORD *)&StartContext.Header.Lock = &StartContext;
  v28[1] = v28;
  v28[0] = v28;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( a1 == 6 )
  {
    v2 = 2;
  }
  else
  {
    v2 = PopFlushPolicy;
    if ( byte_140F11360 )
    {
      v2 = 3;
    }
  }
  v3 = v2 | 0x10;
  if ( a1 != 5 )
  {
    v3 = v2;
  }
  v4 = v26;
  if ( (v3 & 4) != 0 )
  {
    v4 = 1;
  }
  v26 = v4;
  v5 = v27;
  if ( (v3 & 8) != 0 )
  {
    v5 = 1;
  }
  v27 = v5;
  if ( (v3 & 1) != 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Registry");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
    {
      ZwFlushKey(KeyHandle);
      ZwClose(KeyHandle);
    }
  }
  v6 = 0;
  ExAcquireFastMutex(&PopVolumeLock);
  v7 = (struct _LIST_ENTRY *)PopVolumeDevices;
  if ( (__int64 *)PopVolumeDevices != &PopVolumeDevices )
  {
    do
    {
      Blink = v7[-4].Blink;
      Flink = (__int64 *)v7->Flink;
      v10 = Blink[3].Blink;
      if ( (BYTE4(v10->Flink) & 1) != 0 && (HIDWORD(Blink[3].Flink) & 0x10006) == 0 )
      {
        v11 = v10[1].Flink;
        if ( !v11 || (HIDWORD(v11[3].Flink) & 4) == 0 )
        {
          if ( (struct _LIST_ENTRY *)Flink[1] != v7
            || (p_Flink = &v7->Blink->Flink, *p_Flink != v7)
            || (*p_Flink = (struct _LIST_ENTRY *)Flink,
                Flink[1] = (__int64)p_Flink,
                v13 = StartContext.Header.WaitListHead.Flink,
                StartContext.Header.WaitListHead.Flink->Flink != (struct _LIST_ENTRY *)&StartContext) )
          {
LABEL_23:
            __fastfail(3u);
          }
          v7->Blink = StartContext.Header.WaitListHead.Flink;
          v7->Flink = (struct _LIST_ENTRY *)&StartContext;
          ++v6;
          v13->Flink = v7;
          StartContext.Header.WaitListHead.Flink = v7;
        }
      }
      v7 = (struct _LIST_ENTRY *)Flink;
    }
    while ( Flink != &PopVolumeDevices );
  }
  if ( (v3 & 2) == 0 )
  {
    v17 = *(_QWORD *)&StartContext.Header.Lock;
    if ( *(_KEVENT **)&StartContext.Header.Lock != &StartContext )
    {
      v18 = v3 & 0x10;
      do
      {
        v19 = *(_QWORD *)(v17 - 56);
        v20 = *(_KEVENT **)v17;
        if ( (*(_DWORD *)(v19 + 52) & 1) == 0 )
        {
          v21 = *(_QWORD *)(*(_QWORD *)(v19 + 56) + 16LL);
          if ( !v21 || (*(_DWORD *)(v21 + 52) & 1) == 0 )
          {
            if ( !v18
              || ((v22 = *(_DWORD *)(v19 + 48), (v22 & 0x200000) == 0) || (v22 & 0x100) != 0)
              && (!v21 || (v23 = *(_DWORD *)(v21 + 48), (v23 & 0x200000) == 0) || (v23 & 0x100) != 0) )
            {
              if ( v20->Header.WaitListHead.Flink != (struct _LIST_ENTRY *)v17 )
              {
                goto LABEL_23;
              }
              v15 = *(_KEVENT ***)(v17 + 8);
              if ( *v15 != (_KEVENT *)v17 )
              {
                goto LABEL_23;
              }
              *v15 = v20;
              v20->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v15;
              v16 = (__int64 *)qword_140F11BC8;
              if ( *(__int64 **)qword_140F11BC8 != &PopVolumeDevices )
              {
                goto LABEL_23;
              }
              *(_QWORD *)v17 = &PopVolumeDevices;
              --v6;
              *(_QWORD *)(v17 + 8) = v16;
              *v16 = v17;
              qword_140F11BC8 = v17;
            }
          }
        }
        v17 = (__int64)v20;
      }
      while ( v20 != &StartContext );
    }
  }
  KeReleaseGuardedMutex(&PopVolumeLock);
  if ( v6 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    if ( v6 > 8 )
    {
      v6 = 8;
    }
    ObjectAttributes.ObjectName = 0LL;
    LODWORD(StartContext.Header.WaitListHead.Blink) = v6;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    while ( --v6 > 0 )
    {
      if ( PsCreateSystemThread(
             &ThreadHandle,
             0x1FFFFFu,
             &ObjectAttributes,
             0LL,
             0LL,
             (PKSTART_ROUTINE)PopFlushVolumeWorker,
             &StartContext) < 0 )
      {
        ExAcquireFastMutex(&PopVolumeLock);
        LODWORD(StartContext.Header.WaitListHead.Blink) -= v6;
        KeReleaseGuardedMutex(&PopVolumeLock);
        break;
      }
      ZwClose(ThreadHandle);
    }
    v14 = PopPushPowerStateTransitionRecordWithCallback(
            KeGetCurrentThread()->ApcState.Process,
            KeGetCurrentThread(),
            &StartContext,
            1,
            PopFlushVolumeBlameResolverCallback);
    PopFlushVolumeWorker(&StartContext);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( v14 >= 0 )
    {
      PoDelistPowerStateTransitionBlocker();
    }
  }
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_FLUSHVOLUMES_STOP);
}
