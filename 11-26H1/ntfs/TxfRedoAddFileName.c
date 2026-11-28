/*
 * XREFs of TxfRedoAddFileName @ 0x14010C8F8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EF168 (TxfAddRemoveLinkOnAbortRecovery.c)
 */

__int64 __fastcall TxfRedoAddFileName(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        CLFS_LSN *plsn2,
        PHANDLE a5,
        __int64 a6)
{
  int v6; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v6 = *(_DWORD *)(a3 + 4);
  LOBYTE(v10) = 0;
  if ( v6 == 2 )
  {
    result = TxfAddRemoveLinkOnAbortRecovery(a1, 0, plsn2, (__int64)&v10, a5, a6);
  }
  else
  {
    if ( v6 != 5 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x316D5Bu);
LABEL_8:
      if ( NtfsStatusDebugFlags
        && v8 < 0xFFFFFFED
        && v8 != -1073741802
        && v8 != -1073741807
        && v8 + 2147483643 > 1
        && v8 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v8, 0x316D65u);
      }
      ExRaiseStatus(v8);
    }
    result = TxfDoSetShortNameWork(a1, a2, a3, 0, 0, plsn2, a5);
  }
  v8 = result;
  if ( (int)result < 0 )
    goto LABEL_8;
  return result;
}
