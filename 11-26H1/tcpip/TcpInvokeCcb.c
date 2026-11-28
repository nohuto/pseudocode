/*
 * XREFs of TcpInvokeCcb @ 0x1400EFCE0
 * Callers:
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1400EF330 (TcpShutdownTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1400EF46C (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400EF79C (TcpCompleteAcceptSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1400F0578 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x140166AD0 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpInvokeCcb(__int16 a1, int a2, int a3, __int64 a4, __int64 a5, __int16 a6, __int16 a7, __int32 a8)
{
  __int64 v8; // rcx
  _WORD Argument2[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+24h] [rbp-34h]
  int v11; // [rsp+28h] [rbp-30h]
  __m256i v12; // [rsp+2Ch] [rbp-2Ch]
  int v13; // [rsp+4Ch] [rbp-Ch]

  Argument2[0] = a1;
  v8 = *(_QWORD *)(a4 + 16);
  LOWORD(v13) = 0;
  Argument2[1] = 0;
  *(_OWORD *)&v12.m256i_u64[2] = 0LL;
  v10 = a2;
  *(_OWORD *)v12.m256i_i8 = 0LL;
  v11 = a3;
  *(__int64 *)((char *)v12.m256i_i64 + 4) = *(_QWORD *)v8;
  *(__int64 *)((char *)&v12.m256i_i64[1] + 4) = a5;
  v12.m256i_i16[10] = a6;
  v12.m256i_i16[11] = a7;
  v12.m256i_i32[6] = *(_DWORD *)(v8 + 8);
  v12.m256i_i32[7] = a8;
  v13 = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
}
