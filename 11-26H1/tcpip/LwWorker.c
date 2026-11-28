/*
 * XREFs of LwWorker @ 0x140172308
 * Callers:
 *     LwDpcWorker @ 0x140171EE0 (LwDpcWorker.c)
 *     LwIOWorker @ 0x140172030 (LwIOWorker.c)
 * Callees:
 *     LwDequeueAll @ 0x140171E50 (LwDequeueAll.c)
 *     LwLockQueue @ 0x1401721B0 (LwLockQueue.c)
 *     LwUninitializeQueueIfSafe @ 0x140172274 (LwUninitializeQueueIfSafe.c)
 *     LwUnlockQueue @ 0x1401722D4 (LwUnlockQueue.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall LwWorker(_DWORD *P, __int64 a2)
{
  unsigned int v2; // ebp
  char v3; // r14
  _QWORD *v5; // rdi
  int v6; // eax
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  KIRQL v9; // si
  char v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v11 = 0;
  v10 = 0;
  v3 = a2;
  v5 = (_QWORD *)LwDequeueAll(P, a2, &v11);
  if ( v5 )
  {
    while ( 1 )
    {
      v6 = P[14];
      if ( v6 )
      {
        v7 = 0LL;
        if ( v6 == 2 )
          v2 += v11;
      }
      else
      {
        v7 = (_QWORD *)*v5;
      }
      (*((void (__fastcall **)(_QWORD, _QWORD *))P + 5))(*((_QWORD *)P + 10), v5);
      v5 = v7;
      if ( P[14] == 2 && v2 >= P[29] )
        break;
      if ( !v7 )
      {
        LOBYTE(v8) = v3;
        v5 = (_QWORD *)LwDequeueAll(P, v8, &v11);
LABEL_14:
        if ( !v5 )
        {
          if ( v10 == 1 )
            ExFreePoolWithTag(P, 0x6957714Cu);
          return;
        }
      }
    }
    v9 = LwLockQueue((__int64)P, v3);
    if ( P[28] )
    {
      KeInsertQueueDpc(*((PRKDPC *)P + 8), 0LL, 0LL);
    }
    else
    {
      *((_BYTE *)P + 32) = 0;
      LwUninitializeQueueIfSafe((__int64)P, &v10);
    }
    LwUnlockQueue((__int64)P, v9);
    goto LABEL_14;
  }
}
