/*
 * XREFs of EtwpSendReplyDataBlock
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpQueueReply
 *     EtwpReleaseQueueEntry
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall EtwpSendReplyDataBlock(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  void *v3; // rcx
  __int64 v4; // rdi
  int v5; // ebx
  PVOID v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rcx
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v3 = *(void **)(a1 + 24);
  v4 = *(unsigned int *)(a1 + 16);
  --CurrentThread->KernelApcDisable;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(v3, 4u, EtwpRegistrationObjectType, 1, &Object, 0LL);
  if ( v5 >= 0 )
  {
    v7 = Object;
    if ( (*((_BYTE *)Object + 98) & 2) != 0 )
    {
      if ( (unsigned int)v4 < 4 && (v8 = _InterlockedExchange64((volatile __int64 *)Object + v4 + 6, 0LL)) != 0 )
      {
        v9 = *(_QWORD *)(v8 + 32);
        if ( (*(_BYTE *)(v9 + 98) & 0x20) != 0 )
        {
          v5 = -1073741055;
        }
        else
        {
          v5 = EtwpQueueReply(*(_QWORD *)(v9 + 48), (unsigned int *)a1);
        }
        EtwpReleaseQueueEntry((char *)v8, 2);
      }
      else
      {
        v5 = -1073741811;
      }
    }
    else
    {
      v5 = -1073741816;
    }
    ObfDereferenceObject(v7);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
