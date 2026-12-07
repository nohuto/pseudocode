/*
 * XREFs of TcpGetIsn
 * Callers:
 *     TcpCompleteAcceptSynTcb
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbInspectConnectComplete
 * Callees:
 *     MD5ComputeTransform
 *     memmove
 *     TcpTimerUpdateOnDemandQuotas
 *     TcpUpdateIsnPartition
 */

__int64 __fastcall TcpGetIsn(
        __int64 a1,
        const void *a2,
        const void *a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        __int32 a8)
{
  __int64 v8; // rbx
  __int64 v13; // rdi
  int *v14; // r14
  volatile signed __int32 *v15; // rbx
  unsigned int v16; // edi
  signed __int32 v17; // edi
  char *v18; // rbx
  __int64 v19; // rdx
  __int16 v20; // ax
  int updated; // esi
  int v23; // [rsp+88h] [rbp+20h] BYREF

  v8 = a7;
  TcpTimerUpdateOnDemandQuotas((_DWORD *)TimerTable + 60 * a7, a8);
  v13 = a6 & 3;
  v14 = *(int **)(*(_QWORD *)(a1 + 24) + 8 * v8);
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
      SystemPrng((__int64)&v23, 4LL);
      v16 = updated * (v23 & 0x3FFF | 0x2000);
    }
  }
  else
  {
    v23 = 0;
    SystemPrng((__int64)&v23, 4LL);
    v16 = v23 & 0x3FFF | 0x2000;
  }
  v17 = _InterlockedExchangeAdd(v15, v16);
  memmove(v14 + 4, a2, *(unsigned __int16 *)(a1 + 20));
  v18 = (char *)v14 + *(unsigned __int16 *)(a1 + 20);
  memmove(v18 + 16, a3, *(unsigned __int16 *)(a1 + 22));
  v19 = *(unsigned __int16 *)(a1 + 22);
  v20 = a5;
  *(_WORD *)&v18[v19 + 16] = a4;
  *(_WORD *)&v18[v19 + 18] = v20;
  return v17 + (unsigned int)MD5ComputeTransform(v14);
}
