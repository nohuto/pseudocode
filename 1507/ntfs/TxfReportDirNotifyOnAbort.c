/*
 * XREFs of TxfReportDirNotifyOnAbort @ 0x1C01C1AF8
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNotifyFilterReportChange @ 0x1C00F0A30 (NtfsNotifyFilterReportChange.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C01C0228 (TxfAllocateFullFilePathForChangeNotify.c)
 */

void __fastcall TxfReportDirNotifyOnAbort(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // [rsp+40h] [rbp-18h] BYREF
  PVOID P; // [rsp+48h] [rbp-10h]

  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL) + 16LL) + 2388LL) )
  {
    P = 0LL;
    v8 = TxfAllocateFullFilePathForChangeNotify(a1, a3, (__int64)&v9);
    NtfsNotifyFilterReportChange(v7, &v9, v8, a4, a5, 0LL, *(_QWORD *)(v7 + 168), a2);
    if ( P )
      ExFreePoolWithTag(P, 0);
  }
}
