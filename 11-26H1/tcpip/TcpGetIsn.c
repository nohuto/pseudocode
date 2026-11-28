/*
 * XREFs of TcpGetIsn @ 0x14003C2E4
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400EF79C (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     TcpTimerUpdateOnDemandQuotas @ 0x1400467E0 (TcpTimerUpdateOnDemandQuotas.c)
 *     MD5ComputeTransform @ 0x1400E18D0 (MD5ComputeTransform.c)
 *     TcpUpdateIsnPartition @ 0x140101690 (TcpUpdateIsnPartition.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall TcpGetIsn(
        __int64 a1,
        const void *a2,
        const void *a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8)
{
  __int64 v8; // rbx
  __int64 v13; // rdi
  __int64 v14; // r14
  volatile signed __int32 *v15; // rbx
  unsigned int v16; // edi
  signed __int32 v17; // edi
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int16 v20; // ax
  int updated; // esi
  int v23; // [rsp+88h] [rbp+20h] BYREF

  v8 = a7;
  TcpTimerUpdateOnDemandQuotas((char *)TimerTable + 240 * a7, a8);
  v13 = a6 & 3;
  v14 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v8);
  v15 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 32) + 12 * v13);
  if ( *((int *)v15 + 2) <= 0 || _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) <= 1 )
  {
    if ( (unsigned int)v13 % KeQueryActiveProcessorCountEx(0xFFFFu) == a7
      || (updated = TcpUpdateIsnPartition(v15, a8)) == 0 )
    {
      v16 = 0;
    }
    else
    {
      _InterlockedDecrement(v15 + 2);
      v23 = 0;
      SystemPrng(&v23, 4LL);
      v16 = updated * (v23 & 0x3FFF | 0x2000);
    }
  }
  else
  {
    v23 = 0;
    SystemPrng(&v23, 4LL);
    v16 = v23 & 0x3FFF | 0x2000;
  }
  v17 = _InterlockedExchangeAdd(v15, v16);
  memmove((void *)(v14 + 16), a2, *(unsigned __int16 *)(a1 + 20));
  v18 = v14 + *(unsigned __int16 *)(a1 + 20);
  memmove((void *)(v18 + 16), a3, *(unsigned __int16 *)(a1 + 22));
  v19 = *(unsigned __int16 *)(a1 + 22);
  v20 = a5;
  *(_WORD *)(v19 + v18 + 16) = a4;
  *(_WORD *)(v19 + v18 + 18) = v20;
  return v17 + (unsigned int)MD5ComputeTransform(v14);
}
