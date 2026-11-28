/*
 * XREFs of IppStopLinkLocalAddressConfiguration @ 0x140125248
 * Callers:
 *     IppDadComplete @ 0x140097414 (IppDadComplete.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1401252F8 (IppNotifyLinkLocalAddressChange.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall IppStopLinkLocalAddressConfiguration(__int64 a1)
{
  int v2; // ecx
  PVOID *v3; // rax
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF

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
    v3 = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v4);
    if ( !v3 )
      break;
    if ( *((_BYTE *)v3 - 12) == 36 )
      IppRemoveLocalAddressUnderLock((__int64)(v3 - 9), 0);
  }
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
  {
    *(_OWORD *)(a1 + 540) = 0LL;
    IppNotifyLinkLocalAddressChange(a1);
  }
}
