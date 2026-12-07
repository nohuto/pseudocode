/*
 * XREFs of TtmiCreateEventQueue
 * Callers:
 *     TtmpDispatchCreateEventQueue
 * Callees:
 *     ExInitializeResourceLite
 *     KeInitializeEvent
 *     memset_0
 *     ObCreateObjectEx
 *     TtmiLogError
 *     TtmiLogQueueCreated
 */

__int64 __fastcall TtmiCreateEventQueue(__int64 a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // r9
  int v5; // eax
  unsigned int v6; // ebx
  char *v7; // rbx
  _QWORD *v8; // rax
  int v10; // [rsp+20h] [rbp-29h]
  _QWORD v11[4]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v12; // [rsp+70h] [rbp+27h]
  void *v13; // [rsp+B8h] [rbp+6Fh] BYREF

  v11[0] = 48LL;
  v11[1] = 0LL;
  v11[2] = 0LL;
  v12 = 0LL;
  v11[3] = 32LL;
  CurrentThread = KeGetCurrentThread();
  *a2 = 0LL;
  LOBYTE(CurrentThread) = CurrentThread->PreviousMode;
  v13 = 0LL;
  v5 = ObCreateObjectEx(0, TtmpQueueObjectType, v11, (unsigned __int8)CurrentThread, v10, 176, 0, 0, &v13, 0LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = (char *)v13;
    memset_0(v13, 0, 0xB0uLL);
    *((_QWORD *)v7 + 20) = v7 + 152;
    *((_QWORD *)v7 + 19) = v7 + 152;
    ExInitializeResourceLite((PERESOURCE)(v7 + 24));
    KeInitializeEvent((PRKEVENT)(v7 + 128), NotificationEvent, 0);
    v7[168] = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
    *((_QWORD *)v7 + 2) = a1;
    v8 = *(_QWORD **)(a1 + 88);
    if ( *v8 != a1 + 80 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = a1 + 80;
    *((_QWORD *)v7 + 1) = v8;
    *v8 = v7;
    *(_QWORD *)(a1 + 88) = v7;
    TtmiLogQueueCreated((__int64)v7);
    *a2 = v7;
    return 0;
  }
  else
  {
    TtmiLogError("TtmiCreateEventQueue", 564, v5, v5);
  }
  return v6;
}
