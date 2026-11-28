/*
 * XREFs of TxfKtmNotificationExceptionFilter @ 0x140054B08
 * Callers:
 *     TxfKtmNotification @ 0x14025B260 (TxfKtmNotification.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     McTemplateU0spjd_EtwWriteTransfer @ 0x140052858 (McTemplateU0spjd_EtwWriteTransfer.c)
 */

__int64 __fastcall TxfKtmNotificationExceptionFilter(__int64 a1, unsigned int **a2, __int64 a3)
{
  unsigned int v5; // [rsp+28h] [rbp-10h]

  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    v5 = **a2;
    McTemplateU0spjd_EtwWriteTransfer(a3 + 672, &txftrans_c6027, "TxfKtmNotificationExceptionFilter", a3, a3 + 672, v5);
  }
  return NtfsExceptionFilter(0LL, a2);
}
