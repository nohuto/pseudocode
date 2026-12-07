/*
 * XREFs of VidSchiProcessIsrPreemptedPacket
 * Callers:
 *     VidSchDdiNotifyInterruptWorker
 * Callees:
 *     VidSchiProfilePerformanceTick
 *     VidSchiUpdateContextRunningTimeAtISR
 */

void __fastcall VidSchiProcessIsrPreemptedPacket(__int64 a1, int a2, int a3, __int64 a4)
{
  _SLIST_HEADER *v5; // rsi
  unsigned __int8 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 v14; // rax
  bool v15; // zf
  unsigned int v16; // r12d
  int v17; // eax
  __int64 v18; // rdx
  _QWORD v19[2]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v20; // [rsp+50h] [rbp-48h]
  unsigned int v21; // [rsp+A8h] [rbp+10h]

  v5 = *(_SLIST_HEADER **)(a1 + 24);
  if ( *(_DWORD *)(a1 + 112) != a2 )
  {
    v8 = (_BYTE)a3 << 6;
    do
    {
      v9 = *(unsigned int *)(a1 + 1436);
      v10 = *(_QWORD *)(a1 + 8 * v9 + 1448);
      _InterlockedExchange((volatile __int32 *)(a1 + 1436), ((_BYTE)v9 + 1) & 0xF);
      v11 = *(unsigned int *)(a1 + 1580);
      *(_DWORD *)(a1 + 516) = ((unsigned __int8)*(_DWORD *)(a1 + 516) + 1) & 0xF;
      v12 = *(_QWORD *)(a1 + 8 * v11 + 1592);
      v21 = ((_BYTE)v11 + 1) & 0xF;
      _InterlockedExchange((volatile __int32 *)(a1 + 1580), v21);
      v13 = *(_QWORD *)(v10 + 104);
      if ( *(_DWORD *)(v10 + 88) == 3 )
      {
        *(_QWORD *)(a1 + 112) = v13;
        v16 = 8;
        *(_QWORD *)(v10 + 80) = SharedUserData.TickCountQuad;
        *(_DWORD *)(v10 + 72) = 10;
        *(_DWORD *)(v10 + 16) = 1;
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 3040));
      }
      else
      {
        *(_QWORD *)(a1 + 56) = v13;
        v14 = *(_QWORD *)(v10 + 104);
        ++*(_DWORD *)(a1 + 3044);
        *(_QWORD *)(a1 + 80) = v14;
        v15 = *(_QWORD *)(v10 + 56) == 0LL;
        *(_QWORD *)(v10 + 80) = SharedUserData.TickCountQuad;
        *(_DWORD *)(v10 + 72) = 11;
        *(_DWORD *)(v10 + 16) = 2;
        if ( !v15 )
        {
          *(_QWORD *)(*(_QWORD *)(v10 + 56) + 56LL) = SharedUserData.TickCountQuad;
          *(_DWORD *)(*(_QWORD *)(v10 + 56) + 52LL) = 11;
        }
        v16 = 10;
      }
      if ( a3 )
      {
        ++*(_QWORD *)(a1 + 40);
        ++v5[31].Alignment;
      }
      v17 = *(_DWORD *)(v10 + 92);
      v19[0] = 0LL;
      v19[1] = v12;
      *(_DWORD *)(v10 + 92) = v17 ^ ((unsigned __int8)v17 ^ v8) & 0x40;
      v20 = 0LL;
      VidSchiUpdateContextRunningTimeAtISR(v19);
      v18 = *(_QWORD *)(a1 + 8LL * v21 + 1592);
      if ( v18 )
      {
        if ( v18 != v12 )
        {
          *(_QWORD *)(v18 + 472) = *(_QWORD *)(v12 + 472);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 3028));
      VidSchiProfilePerformanceTick(v16, (__int64)v5, a1, 0LL, 0LL, 0LL, v10, a4);
      ExpInterlockedPushEntrySList(v5 + 129, (PSLIST_ENTRY)(v10 + 32));
    }
    while ( *(_DWORD *)(a1 + 112) != a2 );
  }
}
