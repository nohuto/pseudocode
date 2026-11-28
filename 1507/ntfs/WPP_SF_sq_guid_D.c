/*
 * XREFs of WPP_SF_sq_guid_D @ 0x1C0042E94
 * Callers:
 *     TxfFlushToLsnCallout @ 0x1C00255A0 (TxfFlushToLsnCallout.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C0048C44 (TxfKtmNotificationExceptionFilter.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sq_guid_D(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v5; // r10
  __int64 v6; // r10
  const char *v7; // rdx
  __int64 v9; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  __int64 v11; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = "NULL";
  if ( a4 )
    v7 = a4;
  return pfnWppTraceMessage(a1, 43LL, a3, a2, v7, v6, (__int64 *)va, 8LL, v11, 16LL, va1);
}
