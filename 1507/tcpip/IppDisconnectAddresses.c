/*
 * XREFs of IppDisconnectAddresses @ 0x1C007959C
 * Callers:
 *     IppDisconnectInterface @ 0x1C0079554 (IppDisconnectInterface.c)
 * Callees:
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008AAF0 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_Ds @ 0x1C0156E78 (WPP_SF_Ds.c)
 */

__int64 __fastcall IppDisconnectAddresses(_DWORD *a1)
{
  __int64 result; // rax
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Ds(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21,
      (unsigned int)&WPP_6e13d73c971bcae7ca4e1942bf6439c0_Traceguids,
      a1[2],
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 8LL));
  }
  memset(v3, 0, sizeof(v3));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(a1 + 148, v3);
    if ( !result )
      break;
    if ( *(_DWORD *)(result - 72 + 104) == 4 )
      IppNotifyAddressChange(result - 72, 0LL);
  }
  return result;
}
