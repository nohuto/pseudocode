/*
 * XREFs of Ipv6pTraceRaDnsEvent
 * Callers:
 *     Ipv6pResetAutoConfiguredDnsSettings
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdateRDNSS
 * Callees:
 *     IppRemainingLifetime
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer
 */

void __fastcall Ipv6pTraceRaDnsEvent(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const char *a5,
        unsigned int a6,
        int a7,
        int a8)
{
  __int64 v8; // r10
  __int64 v9; // r11
  char v12; // r9

  v8 = a4;
  v9 = a3;
  if ( (unk_14023682C & 2) != 0 )
  {
    if ( a6 )
    {
      v12 = IppRemainingLifetime(a8, a7, a6);
    }
    else
    {
      v12 = 0;
    }
    McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
      *(_QWORD *)a2,
      v9 != 0 ? 0x10 : 0,
      v8 != 0 ? 0x10 : 0,
      a1,
      *(_DWORD *)(a2 + 8),
      **(_DWORD **)a2,
      v9 != 0 ? 0x10 : 0,
      v9,
      v8 != 0 ? 0x10 : 0,
      v8,
      a5,
      v12);
  }
}
