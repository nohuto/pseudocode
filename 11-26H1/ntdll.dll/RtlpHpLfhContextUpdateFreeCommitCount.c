/*
 * XREFs of RtlpHpLfhContextUpdateFreeCommitCount
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentReformatAsMulti
 *     RtlpHpLfhSubsegmentReformatAsSingle
 * Callees:
 *     RtlpHpTlLogGCScheduled
 *     TpSetTimerEx
 */

char __fastcall RtlpHpLfhContextUpdateFreeCommitCount(__int64 a1, __int64 a2, signed __int64 a3)
{
  __int64 v3; // rax
  unsigned __int64 v4; // rdx
  int v5; // ett
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  v3 = *(__int16 *)(a1 + 66);
  _InterlockedAdd64((volatile signed __int64 *)(v3 + a1 + 24), a3);
  if ( a3 > 0 )
  {
    v4 = (unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6;
    LOBYTE(v3) = *(_BYTE *)(v4 + a1 + 92);
    if ( !(_BYTE)v3 )
    {
      *(_BYTE *)(v4 + a1 + 92) = 1;
      LOBYTE(v3) = qword_1801C4280;
      if ( !(_DWORD)qword_1801C4280 )
      {
        if ( Timer )
        {
          if ( byte_1801C8928 == (_BYTE)qword_1801C4280 )
          {
            v5 = qword_1801C4280;
            LODWORD(v3) = _InterlockedCompareExchange((volatile signed __int32 *)&qword_1801C4280, 1, qword_1801C4280);
            if ( v5 == (_DWORD)v3 )
            {
              TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
              LOBYTE(v3) = (unsigned __int8)RtlpHpHeapFeatures >> 4;
              if ( (RtlpHpHeapFeatures & 0x10) != 0 )
              {
                LOBYTE(v3) = RtlpHpTlLogGCScheduled(v7, v6, v8, v9);
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
