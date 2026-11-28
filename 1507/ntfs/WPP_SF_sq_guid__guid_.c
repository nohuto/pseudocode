/*
 * XREFs of WPP_SF_sq_guid__guid_ @ 0x1C00430D0
 * Callers:
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C011B420 (TxfCreateKtmResourceManagerObject.c)
 *     TxfFsctlModifyRm @ 0x1C01BADE8 (TxfFsctlModifyRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid__guid_(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const char *a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r10
  __int64 v9; // r10
  const char *v10; // rdx

  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  v10 = "NULL";
  if ( a4 )
    v10 = a4;
  return pfnWppTraceMessage(a1, 43LL, a3, a2, v10, v9, &a5, 8LL, a6, 16LL, a7);
}
