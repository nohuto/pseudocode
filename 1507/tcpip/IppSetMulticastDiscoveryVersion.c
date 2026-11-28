/*
 * XREFs of IppSetMulticastDiscoveryVersion @ 0x1C007A4AC
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C005670C (IppProcessMulticastDiscoveryQuery.c)
 *     IppMulticastDiscoveryVersionTimeout @ 0x1C0168238 (IppMulticastDiscoveryVersionTimeout.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

__int64 __fastcall IppSetMulticastDiscoveryVersion(__int64 a1, int a2)
{
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      18LL,
      &WPP_1abd6b9a22b65433ee2ae7f0bbda13b7_Traceguids,
      *(unsigned int *)(a1 + 8),
      a2);
  }
  *(_DWORD *)(a1 + 744) = a2;
  return IppResetAllMulticastGroups(a1);
}
