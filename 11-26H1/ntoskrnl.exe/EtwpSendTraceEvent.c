/*
 * XREFs of EtwpSendTraceEvent
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 *     EtwpTraceMessageVa
 *     EtwpWriteUserEvent
 *     EtwTraceEvent
 *     EtwTraceRaw
 * Callees:
 *     EtwpGetNextEventOffsetType
 *     EtwpSendDbgId
 *     KdSendTraceData
 *     KeGetEffectiveIrql
 *     memset_0
 */

void __fastcall EtwpSendTraceEvent(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int128 *v5; // r9
  __int64 v6; // r11
  __int128 v7; // xmm0
  _OWORD *v8; // [rsp+20h] [rbp-19h] BYREF
  int v9; // [rsp+28h] [rbp-11h]
  __int64 v10; // [rsp+30h] [rbp-9h]
  unsigned int v11; // [rsp+38h] [rbp-1h]
  _OWORD v12[3]; // [rsp+40h] [rbp+7h] BYREF
  __int128 v13; // [rsp+70h] [rbp+37h]
  __int64 v14; // [rsp+80h] [rbp+47h]
  unsigned int v15; // [rsp+A0h] [rbp+67h] BYREF

  memset_0(v12, 0, 0x48uLL);
  v4 = *(_DWORD *)(a1 + 824);
  v15 = 0;
  if ( (v4 & 0x800) != 0 && KeGetEffectiveIrql() < 2u )
  {
    EtwpSendDbgId(a1);
  }
  if ( (unsigned int)EtwpGetNextEventOffsetType(*(unsigned int **)a2, *(_DWORD *)(a2 + 16), &v15) )
  {
    if ( (unsigned __int64)v15 + 72 <= (unsigned int)(KdTransportMaxPacketSize - 64) )
    {
      v7 = *v5;
      v9 = 72;
      v11 = v15;
      v12[0] = v7;
      v12[1] = v5[1];
      v12[2] = v5[2];
      v13 = v5[3];
      *(_QWORD *)&v7 = *((_QWORD *)v5 + 8);
      LODWORD(v12[0]) = v15 + 72;
      LODWORD(v13) = v15 + 72;
      v8 = v12;
      v10 = (__int64)v5 + v6;
      v14 = v7;
      KdSendTraceData((__int64)&v8, 2u);
    }
  }
}
