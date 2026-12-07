/*
 * XREFs of LwEnqueueEx
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue
 *     IPsecInsertProcessedNblToPerSaPacketQueue
 *     WfpQueueFwdPacket
 *     WfpQueueRcvPacket
 * Callees:
 *     LwLockQueue
 *     LwUnlockQueue
 */

__int64 __fastcall LwEnqueueEx(_QWORD **Context, _QWORD *a2, char a3)
{
  KIRQL v5; // si
  bool v6; // zf
  unsigned int v7; // ebx
  _KDPC *v8; // rcx

  v5 = LwLockQueue((__int64)Context, a3);
  *Context[1] = a2;
  Context[11] = (_QWORD *)((char *)Context[11] + 1);
  v6 = *((_BYTE *)Context + 32) == 0;
  Context[1] = a2;
  v7 = *((_DWORD *)Context + 28);
  *((_DWORD *)Context + 28) = v7 + 1;
  if ( v6 )
  {
    Context[12] = (_QWORD *)((char *)Context[12] + 1);
    v6 = *((_DWORD *)Context + 14) == 2;
    v8 = (_KDPC *)Context[8];
    *((_BYTE *)Context + 32) = 1;
    if ( v6 )
    {
      KeInsertQueueDpc(v8, 0LL, 0LL);
    }
    else
    {
      IoQueueWorkItem((PIO_WORKITEM)v8, LwIOWorker, DelayedWorkQueue, Context);
    }
  }
  LwUnlockQueue((__int64)Context, v5);
  return v7;
}
