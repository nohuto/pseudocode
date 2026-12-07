/*
 * XREFs of TcpInitializeIsnGenerator
 * Callers:
 *     TcpInitializeAf
 * Callees:
 *     memset
 *     RtlAcquireWriteLock
 */

_QWORD *__fastcall TcpInitializeIsnGenerator(__int16 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  __int16 v5; // si
  __int16 v6; // bp
  ULONG MaximumProcessorCount; // eax
  __int64 v8; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v10; // rbx
  ULONG ActiveProcessorCount; // edi
  __int64 i; // rsi
  __int64 v13; // rcx
  unsigned int v14; // ebp
  ULONG j; // esi
  PVOID v16; // rax
  __int64 v17; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v5 = a4;
  v6 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v8 = MaximumProcessorCount;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * MaximumProcessorCount + 88, 'IpcT');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  Pool2[3] = Pool2 + 5;
  Pool2[4] = &Pool2[v8 + 5];
  Pool2[1] = Pool2;
  *Pool2 = Pool2;
  *((_WORD *)Pool2 + 9) = a1;
  *((_WORD *)Pool2 + 8) = 4;
  *((_WORD *)Pool2 + 10) = v6;
  *((_WORD *)Pool2 + 11) = v5;
  memset(Pool2 + 5, 0, 8 * v8);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              v10[3],
              80LL,
              1232102228LL,
              ActiveProcessorCount,
              (__int64)TcpInitializeIsnProcessorHashData,
              0LL,
              0LL) < 0 )
  {
LABEL_10:
    NetioFreeOpaquePerProcessorContext(v10[3]);
    ExFreePoolWithTag(v10, 0);
    return 0LL;
  }
  for ( i = 0LL; i != 4; ++i )
  {
    v13 = v10[4] + 12 * i;
    *(_DWORD *)(v13 + 8) = 5;
    *(_DWORD *)(v13 + 4) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
    SystemPrng(v13, 4LL);
  }
  RtlAcquireWriteLock((__int64)&AfIsnLock, &LockHandle);
  v14 = dword_140230658;
  for ( j = ActiveProcessorCount; j < v14; ++j )
  {
    v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'IpcT');
    if ( !v16 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_10;
    }
    v17 = j;
    *(_QWORD *)(v10[3] + 8 * v17) = v16;
  }
  v19 = (_QWORD *)qword_1402359B8;
  if ( *(__int64 **)qword_1402359B8 != &AfIsnListHead )
  {
    __fastfail(3u);
  }
  *v10 = &AfIsnListHead;
  v10[1] = v19;
  *v19 = v10;
  qword_1402359B8 = (__int64)v10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( ActiveProcessorCount < v14 )
  {
    v20 = ActiveProcessorCount++;
    v21 = *(_QWORD *)(v10[3] + 8 * v20);
    *(_DWORD *)v21 = 1732584193;
    *(_DWORD *)(v21 + 4) = -271733879;
    *(_DWORD *)(v21 + 8) = -1732584194;
    *(_DWORD *)(v21 + 12) = 271733878;
    *(_OWORD *)(v21 + 16) = Md5Buffer;
    *(_OWORD *)(v21 + 32) = xmmword_140235970;
    *(_OWORD *)(v21 + 48) = xmmword_140235980;
    *(_OWORD *)(v21 + 64) = xmmword_140235990;
    *(_QWORD *)(v21 + 72) = 448LL;
  }
  return v10;
}
