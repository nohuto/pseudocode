/*
 * XREFs of InitializeConnectionBlock @ 0x1C0122F5C
 * Callers:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     OlmCreateOcb @ 0x1C0123494 (OlmCreateOcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     _OlmDereferenceInterface @ 0x1C009A334 (_OlmDereferenceInterface.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     UpdateOffloadPriority @ 0x1C01254D4 (UpdateOffloadPriority.c)
 */

__int64 *__fastcall InitializeConnectionBlock(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ebp
  __int64 *v5; // rax
  __int64 v6; // r8
  int v7; // r9d
  __int64 *v8; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = (__int64 *)FsbAllocateAtDpcLevel(ConnectionBlockPool);
  v8 = v5;
  if ( v5 )
  {
    memset(v5, 0, 0xA0uLL);
    v8[1] = (__int64)v8;
    *v8 = (__int64)v8;
    v8[6] = a1;
    *(_QWORD *)(a1 + 672) = v8;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    *((_DWORD *)v8 + 4) = 0;
    v8[7] = a2;
    *((_DWORD *)v8 + 32) = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
    *(__int64 *)((char *)v8 + 86) = -1LL;
    RtlInitializeTimerWheelEntry(0LL, v8 + 17, 0LL, 0LL);
    v8[14] = 10241LL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 32));
    UpdateOffloadPriority(v8);
    v10 = (__int64 *)(a2 + 8 * (*((int *)v8 + 24) + 2LL * *((int *)v8 + 24) + 49));
    v11 = *v10;
    *v8 = *v10;
    v8[1] = (__int64)v10;
    if ( *(__int64 **)(v11 + 8) != v10 )
      __fastfail(3u);
    *(_QWORD *)(v11 + 8) = v8;
    *v10 = (__int64)v8;
    ++*((_DWORD *)v10 + 4);
    v8[13] = (__int64)v10;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 32));
    return v8;
  }
  else
  {
    OlmDereferenceInterface((volatile signed __int32 *)a2, 4246, v6, v7);
    return 0LL;
  }
}
