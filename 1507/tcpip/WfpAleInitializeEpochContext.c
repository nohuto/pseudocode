/*
 * XREFs of WfpAleInitializeEpochContext @ 0x1C0079774
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0008FE0 (WfpAleFastUdpInspection.c)
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     WfpIsOffloadPossibleEx @ 0x1C001D7B0 (WfpIsOffloadPossibleEx.c)
 *     WfpGetEpochContext @ 0x1C013925C (WfpGetEpochContext.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C01395B4 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 */

__int64 __fastcall WfpAleInitializeEpochContext(__int16 a1, int a2, int a3, __int16 a4, int a5, __int64 a6)
{
  __int64 v6; // rbx
  __int64 v9; // rcx
  unsigned __int16 v10; // bp
  unsigned __int16 v11; // si
  __int64 v12; // rcx
  const char *v14; // rdx

  v6 = 0LL;
  if ( a1 == 2 )
  {
    v9 = 12LL;
    v10 = 16;
    if ( a2 != 6 || (v11 = 20, a3) )
      v11 = 24;
  }
  else
  {
    v9 = 14LL;
    v10 = 18;
    if ( a2 != 6 || a3 )
      v11 = 26;
    else
      v11 = 22;
  }
  *(_WORD *)(a6 + 56) = a4;
  *(_DWORD *)(a6 + 48) = a5;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v9, a6 + 16)
    || !(unsigned int)KfdGetLayerCacheEpoch(v10, a6)
    || !(unsigned int)KfdGetLayerCacheEpoch(v11, a6 + 32) )
  {
    v14 = "KfdGetLayerCacheEpoch";
LABEL_23:
    v6 = WfpReportSysErrorAsNtStatus(v12, (int)v14, -1073741823);
    goto LABEL_12;
  }
  if ( !(unsigned int)KfdGetOffloadEpoch(a6 + 60) || !(unsigned int)KfdGetOffloadEpoch(a6 + 64) )
  {
    v14 = "KfdGetOffloadEpoch";
    goto LABEL_23;
  }
  if ( a2 != 6 || a3 )
  {
    --*(_DWORD *)(a6 + 16);
    --*(_DWORD *)a6;
  }
  --*(_DWORD *)(a6 + 32);
  --*(_DWORD *)(a6 + 60);
  --*(_DWORD *)(a6 + 64);
  *(_QWORD *)(a6 + 24) = -1LL;
  *(_QWORD *)(a6 + 8) = -1LL;
  *(_QWORD *)(a6 + 40) = -1LL;
LABEL_12:
  if ( v6 )
    WfpReportError(v6, (int)"WfpAleInitializeEpochContext");
  return v6;
}
