/*
 * XREFs of NtfsGetCachedBinIndex @ 0x140139580
 * Callers:
 *     NtfsInitializeCachedRuns @ 0x1401393E4 (NtfsInitializeCachedRuns.c)
 *     NtfsReinitializeCachedRuns @ 0x140139DF0 (NtfsReinitializeCachedRuns.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14013F3A0 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsRemoveCachedLcn @ 0x1401414A0 (NtfsRemoveCachedLcn.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0iqqddd_EtwWriteTransfer @ 0x14003F690 (McTemplateU0iqqddd_EtwWriteTransfer.c)
 *     McTemplateU0iqq_EtwWriteTransfer @ 0x140043650 (McTemplateU0iqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsGetCachedBinIndex(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  int v4; // edi
  unsigned int v5; // r14d
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // edx
  __int64 v11; // rdx
  int v13; // r9d
  _DWORD *v14; // r8
  unsigned int v15; // ebx

  v4 = 0;
  v5 = a3;
  if ( a4 )
  {
    v8 = *(_QWORD *)(a2 + 1360);
    v9 = 0LL;
    v10 = a4;
    if ( v8 < a4 )
      v10 = v8;
    v11 = (unsigned int)(v10 - 1);
    if ( _BitScanReverse((unsigned int *)&v13, v11) )
    {
      if ( ++v13 > 4 )
      {
        v4 = v13 - 4;
        v9 = (unsigned int)(v13 - 5);
      }
    }
    v14 = (_DWORD *)(a1 + 16);
    v15 = 16 * v4 + (((unsigned int)v11 >> v9) & 0xF);
    if ( (!a1 || (*v14 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer(v9, v11, a4, v15, v11, v13, v4, v9);
      v14 = (_DWORD *)(a1 + 16);
    }
    if ( v15 >= v5 )
    {
      v15 = v5 - 1;
      if ( (!a1 || (*v14 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer(v9, v11, a4, v15, v5);
      }
    }
    return (unsigned __int16)v15;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80u) != 0LL )
    {
      McTemplateU0_EtwWriteTransfer(a1, &bitmpsup_c20486);
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
    return 0LL;
  }
}
