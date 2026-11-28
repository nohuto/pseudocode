/*
 * XREFs of TcpInitializeIsnGenerator @ 0x140169EC4
 * Callers:
 *     TcpInitializeAf @ 0x14016A690 (TcpInitializeAf.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

_QWORD *__fastcall TcpInitializeIsnGenerator(__int16 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  __int16 v5; // si
  __int16 v6; // bp
  ULONG MaximumProcessorCount; // eax
  __int64 v8; // rdi
  __int64 Pool2; // rax
  _QWORD *v10; // rbx
  ULONG ActiveProcessorCount; // edi
  unsigned __int64 v12; // rbp
  __int64 i; // rsi
  __int64 v14; // rcx
  unsigned int v15; // ebp
  ULONG j; // esi
  __int64 v17; // rax
  __int64 v18; // rdx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v5 = a4;
  v6 = a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v8 = MaximumProcessorCount;
  Pool2 = ExAllocatePool2(64LL, 8 * MaximumProcessorCount + 88, 1232102228LL);
  v10 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return 0LL;
  *(_QWORD *)(Pool2 + 24) = Pool2 + 40;
  *(_QWORD *)(Pool2 + 32) = Pool2 + 8 * v8 + 40;
  *(_QWORD *)(Pool2 + 8) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  *(_WORD *)(Pool2 + 18) = a1;
  *(_WORD *)(Pool2 + 16) = 4;
  *(_WORD *)(Pool2 + 20) = v6;
  *(_WORD *)(Pool2 + 22) = v5;
  memset((void *)(Pool2 + 40), 0, 8 * v8);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              v10[3],
              80LL,
              1232102228LL,
              ActiveProcessorCount,
              TcpInitializeIsnProcessorHashData,
              0LL,
              0LL) < 0 )
  {
LABEL_10:
    NetioFreeOpaquePerProcessorContext(v10[3], 0LL);
    ExFreePoolWithTag(v10, 0);
    return 0LL;
  }
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  for ( i = 0LL; i != 4; ++i )
  {
    v14 = v10[4] + 12 * i;
    *(_DWORD *)(v14 + 8) = 5;
    *(_DWORD *)(v14 + 4) = v12;
    SystemPrng(v14, 4LL);
  }
  RtlAcquireWriteLock((__int64)&AfIsnLock, &LockHandle);
  v15 = dword_140230658;
  for ( j = ActiveProcessorCount; j < v15; ++j )
  {
    v17 = ExAllocatePool2(64LL, 80LL, 1232102228LL);
    if ( !v17 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_10;
    }
    v18 = j;
    *(_QWORD *)(v10[3] + 8 * v18) = v17;
  }
  v20 = (_QWORD *)qword_1402359B8;
  if ( *(__int64 **)qword_1402359B8 != &AfIsnListHead )
    __fastfail(3u);
  *v10 = &AfIsnListHead;
  v10[1] = v20;
  *v20 = v10;
  qword_1402359B8 = (__int64)v10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( ActiveProcessorCount < v15 )
  {
    v21 = ActiveProcessorCount++;
    v22 = *(_QWORD *)(v10[3] + 8 * v21);
    *(_DWORD *)v22 = 1732584193;
    *(_DWORD *)(v22 + 4) = -271733879;
    *(_DWORD *)(v22 + 8) = -1732584194;
    *(_DWORD *)(v22 + 12) = 271733878;
    *(_OWORD *)(v22 + 16) = Md5Buffer;
    *(_OWORD *)(v22 + 32) = xmmword_140235970;
    *(_OWORD *)(v22 + 48) = xmmword_140235980;
    *(_OWORD *)(v22 + 64) = xmmword_140235990;
    *(_QWORD *)(v22 + 72) = 448LL;
  }
  return v10;
}
