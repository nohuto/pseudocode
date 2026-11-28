/*
 * XREFs of FlpEnableWakeup @ 0x1C00952E0
 * Callers:
 *     FlSetInterface @ 0x1C00971E0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C009528C (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpAddWolForTcpSyn @ 0x1C009537C (FlpAddWolForTcpSyn.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C0096144 (FlpDereferenceWolProviderInterface.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01825F8 (FlpAddLocalPortWolPattern.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  int v3; // r8d
  int v4; // eax
  int v5; // eax
  int v7; // eax
  int v8; // r8d
  int v9; // eax

  v1 = *(_DWORD *)(a1 + 216);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) != 9 )
    {
      v4 = FlpAddWolForTcpSyn(a1);
      if ( v4 < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          37LL,
          &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
          *(unsigned int *)(a1 + 936),
          v4);
      }
    }
    if ( (*(_DWORD *)(a1 + 712) & 1) != 0 && (*(_DWORD *)(a1 + 1016) & 0x1000) != 0 )
    {
      LOBYTE(v3) = 1;
      v7 = FlpAddLocalPortWolPattern(a1, 6, v3, 0, 2, (__int64)L"TCP PortCoalescedPattern");
      if ( v7 < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          38LL,
          &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
          *(unsigned int *)(a1 + 936),
          v7);
      }
      LOBYTE(v8) = 1;
      v9 = FlpAddLocalPortWolPattern(a1, 17, v8, 0, 2, (__int64)L"UDP PortCoalescedPattern");
      if ( v9 < 0
        && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          39LL,
          &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
          *(unsigned int *)(a1 + 936),
          v9);
      }
    }
    v5 = FlpAddUnicastEthernetWakeEmulation(a1);
    if ( v5 < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        40LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(a1 + 936),
        v5);
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
