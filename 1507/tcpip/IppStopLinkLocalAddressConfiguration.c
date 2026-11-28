/*
 * XREFs of IppStopLinkLocalAddressConfiguration @ 0x1C008B6E8
 * Callers:
 *     IppDadComplete @ 0x1C0083ABC (IppDadComplete.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008AAF0 (IppEnumerateAdaptiveTableEntry.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C008C604 (IppNotifyLinkLocalAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall IppStopLinkLocalAddressConfiguration(__int64 a1)
{
  int v2; // ecx
  char *v3; // rax
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_DWORD *)(a1 + 528) - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return;
  }
  else
  {
    *(_DWORD *)(a1 + 536) = 0;
  }
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 592), (__int64)v4);
    if ( !v3 )
      break;
    if ( *(v3 - 12) == 36 )
      IppRemoveLocalAddressUnderLock(v3 - 72, 0LL);
  }
  if ( *(int **)(*(_QWORD *)a1 + 120LL) == &Ipv4Global )
  {
    *(_QWORD *)(a1 + 540) = 0LL;
    *(_QWORD *)(a1 + 548) = 0LL;
    IppNotifyLinkLocalAddressChange(a1);
  }
}
