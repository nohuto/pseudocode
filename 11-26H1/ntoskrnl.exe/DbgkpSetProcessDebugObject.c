/*
 * XREFs of DbgkpSetProcessDebugObject
 * Callers:
 *     NtDebugActiveProcess
 * Callees:
 *     DbgkpMarkProcessPeb
 *     DbgkpPostFakeThreadMessages
 *     DbgkpWakeTarget
 *     ExAcquireFastMutex
 *     ExReleaseRundownProtection_0
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetNextProcessThread
 *     PsReferenceSiloContext
 */

__int64 DbgkpSetProcessDebugObject(ULONG_PTR BugCheckParameter1, PRKEVENT Event, int a3, ...)
{
  _QWORD *v3; // rsi
  int v4; // edi
  struct _KTHREAD *CurrentThread; // r13
  _KEVENT *i; // rbx
  LONG v9; // eax
  _KEVENT **v10; // rdx
  LONG SignalState; // eax
  struct _LIST_ENTRY *Blink; // r13
  struct _LIST_ENTRY *Flink; // rax
  _KEVENT **v14; // rax
  struct _LIST_ENTRY *v15; // rcx
  struct _LIST_ENTRY *v16; // rax
  char *v17; // rcx
  __int64 v18; // rax
  _QWORD *NextProcessThread; // rbx
  PVOID Object; // [rsp+30h] [rbp-30h] BYREF
  struct _KTHREAD *v22; // [rsp+38h] [rbp-28h]
  PKGUARDED_MUTEX Mutex; // [rsp+40h] [rbp-20h]
  PVOID P[3]; // [rsp+48h] [rbp-18h] BYREF
  char v25; // [rsp+A8h] [rbp+48h]
  char v26; // [rsp+B0h] [rbp+50h]
  __int64 v27; // [rsp+B8h] [rbp+58h] BYREF
  va_list va1; // [rsp+C0h] [rbp+60h] BYREF
  va_list va; // [rsp+B8h] [rbp+58h]

  va_start(va1, a3);
  va_start(va, a3);
  v27 = va_arg(va1, _QWORD);
  Object = 0LL;
  v3 = (_QWORD *)v27;
  v25 = 1;
  v4 = a3;
  CurrentThread = KeGetCurrentThread();
  P[1] = P;
  P[0] = P;
  v22 = CurrentThread;
  if ( a3 >= 0 )
  {
    v4 = 0;
    while ( 1 )
    {
      v26 = 1;
      ExAcquireFastMutex(&DbgkpProcessDebugPortMutex);
      if ( *(_QWORD *)(BugCheckParameter1 + 776) )
      {
        break;
      }
      *(_QWORD *)(BugCheckParameter1 + 776) = Event;
      ObfReferenceObjectWithTag(v3, 'OgbD');
      NextProcessThread = PsGetNextProcessThread(BugCheckParameter1, v3);
      if ( !NextProcessThread )
      {
        goto LABEL_3;
      }
      *(_QWORD *)(BugCheckParameter1 + 776) = 0LL;
      KeReleaseGuardedMutex(&DbgkpProcessDebugPortMutex);
      v26 = 0;
      ObfDereferenceObjectWithTag(v3, 'OgbD');
      v4 = DbgkpPostFakeThreadMessages(BugCheckParameter1, Event, (__int64)NextProcessThread, &Object, (__int64 *)va);
      if ( v4 < 0 )
      {
        v3 = 0LL;
        goto LABEL_3;
      }
      ObfDereferenceObjectWithTag(Object, 'OgbD');
      v3 = (_QWORD *)v27;
    }
    v4 = -1073741752;
  }
  else
  {
    v26 = 0;
    v3 = 0LL;
  }
LABEL_3:
  Mutex = (PKGUARDED_MUTEX)&Event[1];
  ExAcquireFastMutex((PKGUARDED_MUTEX)&Event[1]);
  if ( v4 >= 0 )
  {
    if ( (Event[4].Header.LockNV & 1) != 0 )
    {
      *(_QWORD *)(BugCheckParameter1 + 776) = 0LL;
      v4 = -1073740972;
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(BugCheckParameter1 + 500), 3u);
      PsReferenceSiloContext(Event);
    }
  }
  for ( i = (_KEVENT *)Event[3].Header.WaitListHead.Flink;
        i != (_KEVENT *)&Event[3].Header.WaitListHead;
        i = (_KEVENT *)Object )
  {
    v10 = *(_KEVENT ***)&i->Header.Lock;
    SignalState = i[3].Header.SignalState;
    Object = *(PVOID *)&i->Header.Lock;
    if ( (SignalState & 4) == 0 || (struct _KTHREAD *)i[3].Header.WaitListHead.Flink != CurrentThread )
    {
      continue;
    }
    Blink = i[2].Header.WaitListHead.Blink;
    if ( v4 < 0 )
    {
      if ( v10[1] != i )
      {
        goto LABEL_18;
      }
      Flink = i->Header.WaitListHead.Flink;
      if ( (_KEVENT *)Flink->Flink != i )
      {
        goto LABEL_18;
      }
      Flink->Flink = (struct _LIST_ENTRY *)v10;
      v10[1] = (_KEVENT *)Flink;
LABEL_17:
      v14 = (_KEVENT **)P[1];
      if ( *(PVOID **)P[1] != P )
      {
        goto LABEL_18;
      }
      *(_QWORD *)&i->Header.Lock = P;
      i->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v14;
      *v14 = i;
      P[1] = i;
      goto LABEL_6;
    }
    if ( (SignalState & 0x10) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&Blink[90], 0x80u);
      v15 = *(struct _LIST_ENTRY **)&i->Header.Lock;
      if ( *(_KEVENT **)(*(_QWORD *)&i->Header.Lock + 8LL) != i
        || (v16 = i->Header.WaitListHead.Flink, (_KEVENT *)v16->Flink != i) )
      {
LABEL_18:
        __fastfail(3u);
      }
      v16->Flink = v15;
      v15->Blink = v16;
      goto LABEL_17;
    }
    if ( v25 )
    {
      i[3].Header.SignalState = SignalState & 0xFFFFFFFB;
      KeSetEvent(Event, 0, 0);
      v25 = 0;
    }
    i[3].Header.WaitListHead.Flink = 0LL;
    _InterlockedOr((volatile signed __int32 *)&Blink[90], 0x40u);
LABEL_6:
    v9 = i[3].Header.SignalState;
    if ( (v9 & 8) != 0 )
    {
      i[3].Header.SignalState = v9 & 0xFFFFFFF7;
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&Blink[88].Blink);
    }
    CurrentThread = v22;
  }
  KeReleaseGuardedMutex(Mutex);
  if ( v26 )
  {
    KeReleaseGuardedMutex(&DbgkpProcessDebugPortMutex);
  }
  if ( v3 )
  {
    ObfDereferenceObjectWithTag(v3, 'OgbD');
  }
  while ( 1 )
  {
    v17 = (char *)P[0];
    if ( P[0] == P )
    {
      break;
    }
    if ( *((PVOID **)P[0] + 1) != P )
    {
      goto LABEL_18;
    }
    v18 = *(_QWORD *)P[0];
    if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] )
    {
      goto LABEL_18;
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v18 + 8) = P;
    DbgkpWakeTarget(v17);
  }
  if ( v4 >= 0 )
  {
    DbgkpMarkProcessPeb((PRKPROCESS)BugCheckParameter1);
  }
  return (unsigned int)v4;
}
