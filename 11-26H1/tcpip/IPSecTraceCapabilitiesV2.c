/*
 * XREFs of IPSecTraceCapabilitiesV2 @ 0x1401A14D8
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x140118E5C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 * Callees:
 *     WPP_SF_DDDD @ 0x1401A1610 (WPP_SF_DDDD_ea_1401A1610.c)
 *     WPP_SF_DDddddddddddd @ 0x1401A167C (WPP_SF_DDddddddddddd.c)
 */

__int64 __fastcall IPSecTraceCapabilitiesV2(__int64 a1)
{
  unsigned __int8 v2; // dl
  __int64 result; // rax

  v2 = *((_BYTE *)WPP_GLOBAL_Control + 41);
  if ( v2 >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0
    && *(_DWORD *)(a1 + 80) == 2
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( v2 >= 5u )
      result = WPP_SF_DDddddddddddd(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 *(unsigned __int8 *)(a1 + 101),
                 *(unsigned __int8 *)(a1 + 100),
                 *(_DWORD *)(a1 + 56),
                 *(_DWORD *)(a1 + 88),
                 *(_BYTE *)(a1 + 92),
                 *(_BYTE *)(a1 + 93),
                 *(_BYTE *)(a1 + 94),
                 *(_BYTE *)(a1 + 95),
                 *(_BYTE *)(a1 + 96),
                 *(_BYTE *)(a1 + 97),
                 *(_BYTE *)(a1 + 98),
                 *(_BYTE *)(a1 + 99),
                 *(_BYTE *)(a1 + 100),
                 *(_BYTE *)(a1 + 101),
                 *(_BYTE *)(a1 + 102));
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      return WPP_SF_DDDD(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               13LL,
               &WPP_6cc05ff22557393ec4db2387c483c6c0_Traceguids,
               *(unsigned int *)(a1 + 104),
               *(_DWORD *)(a1 + 108),
               *(_DWORD *)(a1 + 112),
               *(_DWORD *)(a1 + 116));
    }
  }
  return result;
}
