/*
 * XREFs of WPP_SF_sq_guid_q_guid_ @ 0x1C0043178
 * Callers:
 *     TxfTryAbortTransaction @ 0x1C00424A0 (TxfTryAbortTransaction.c)
 *     TxfAdvanceBaseLsn @ 0x1C0047180 (TxfAdvanceBaseLsn.c)
 *     TxfKtmNotification @ 0x1C00482E0 (TxfKtmNotification.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0127080 (TxfProcessDeferredAbortQueue.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_q_guid_(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const char *a4,
        char a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 v9; // r11
  __int64 v10; // r11
  const char *v11; // rdx

  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = "NULL";
  if ( a4 )
    v11 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, __int64, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           v11,
           v10,
           &a5,
           8LL,
           a6,
           16LL,
           &a7,
           8LL,
           a8,
           16LL,
           0LL);
}
