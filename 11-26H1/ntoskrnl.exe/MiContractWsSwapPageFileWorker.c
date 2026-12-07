/*
 * XREFs of MiContractWsSwapPageFileWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeWaitForSingleObject
 *     memset_0
 *     MiLockWsSwapExclusive
 *     MiQueuePageFileExtension
 *     MiUnlockWsSwapExclusive
 *     MiWsSwapPageFileNumber
 *     PsDereferencePartition
 */

void __fastcall MiContractWsSwapPageFileWorker(__int64 a1)
{
  unsigned int v2; // eax
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v4; // rbx
  char v5; // al
  _BYTE v6[24]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v7; // [rsp+48h] [rbp-11h]
  __int64 v8; // [rsp+50h] [rbp-9h]
  __int64 v9; // [rsp+58h] [rbp-1h]
  __int16 Object; // [rsp+68h] [rbp+Fh] BYREF
  char v11; // [rsp+6Ah] [rbp+11h]
  int v12; // [rsp+6Ch] [rbp+13h]
  _QWORD v13[2]; // [rsp+70h] [rbp+17h] BYREF
  char v14; // [rsp+84h] [rbp+2Bh]

  memset_0(v6, 0, 0x60uLL);
  v2 = MiWsSwapPageFileNumber(a1);
  CurrentThread = KeGetCurrentThread();
  v4 = *(_QWORD *)(a1 + 8LL * v2 + 22304);
  memset_0(v6, 0, 0x60uLL);
  v7 = a1;
  v8 = -1LL;
  v5 = *(_BYTE *)(v4 + 172);
  v9 = 0x10000LL;
  v14 = v5 & 0xF;
  v13[1] = v13;
  v13[0] = v13;
  Object = 0;
  v11 = 6;
  v12 = 0;
  MiLockWsSwapExclusive((__int64)CurrentThread, a1);
  MiQueuePageFileExtension((__int64)v6, 0x11u);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  MiUnlockWsSwapExclusive((__int64)CurrentThread, a1);
  _InterlockedExchange((volatile __int32 *)(a1 + 1288), 0);
  PsDereferencePartition(*(_QWORD *)(a1 + 256));
}
