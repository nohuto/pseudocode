/*
 * XREFs of TxfCheckQuotaForTopsAllocation @ 0x1400FB68C
 * Callers:
 *     TxfLogPriorToWrite @ 0x140037B08 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1400FCCF4 (TxfPushNewTxfVscbQuotaInfo.c)
 *     NtfsGetRemainingQuota @ 0x140120B68 (NtfsGetRemainingQuota.c)
 */

__int64 __fastcall TxfCheckQuotaForTopsAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  __int64 v11; // rax
  __int64 v12; // r8
  _QWORD *v13; // rax

  v4 = *(_QWORD *)(a2 + 120);
  if ( !v4 )
  {
    v13 = *(_QWORD **)(a3 + 296);
    if ( !v13 || !*v13 )
      return 0LL;
    v12 = 0LL;
    goto LABEL_17;
  }
  if ( !a1 )
  {
    v8 = -1073741443;
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 2658592;
    goto LABEL_6;
  }
  NtfsGetRemainingQuota(a1, v4 + 16);
  if ( a4 )
  {
    v8 = -1073741756;
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 2658569;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  v11 = *(_QWORD *)(a3 + 296);
  if ( !v11 || !*(_QWORD *)v11 || *(_QWORD *)(*(_QWORD *)v11 + 8LL) != *(_QWORD *)(a2 + 120) )
  {
    v12 = *(_QWORD *)(a2 + 120);
LABEL_17:
    TxfPushNewTxfVscbQuotaInfo(*(_QWORD *)(a2 + 96), a3, v12);
  }
  return 0LL;
}
