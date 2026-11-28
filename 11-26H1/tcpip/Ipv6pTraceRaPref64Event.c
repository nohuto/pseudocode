/*
 * XREFs of Ipv6pTraceRaPref64Event @ 0x14014FD5C
 * Callers:
 *     Ipv6pRouterPref64Timeout @ 0x14014F27C (Ipv6pRouterPref64Timeout.c)
 *     Ipv6pUpdatePref64 @ 0x14014FAE0 (Ipv6pUpdatePref64.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401A7164 (Ipv6pResetAutoConfiguredPref64Settings.c)
 * Callees:
 *     IppRemainingLifetime @ 0x140099CC0 (IppRemainingLifetime.c)
 *     McTemplateK0qqqqbr3qbr5qq_EtwWriteTransfer @ 0x1401A8018 (McTemplateK0qqqqbr3qbr5qq_EtwWriteTransfer.c)
 */

void __fastcall Ipv6pTraceRaPref64Event(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned int a6,
        int a7,
        int a8)
{
  __int64 v8; // r10
  __int64 v9; // r11
  int v11; // r8d

  v8 = a3;
  v9 = a2;
  if ( (byte_14023682E & 8) != 0 )
  {
    if ( a6 )
      v11 = IppRemainingLifetime(a8, a7, a6);
    else
      v11 = 0;
    McTemplateK0qqqqbr3qbr5qq_EtwWriteTransfer(
      a5,
      v8 != 0 ? 0x10 : 0,
      v11,
      a1,
      *(_DWORD *)(v9 + 8),
      **(_DWORD **)v9,
      v8 != 0 ? 0x10 : 0,
      v8);
  }
}
