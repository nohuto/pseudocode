/*
 * XREFs of IppReconnectSubInterface @ 0x1C008B568
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0087880 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0155878 (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C00826CC (IppStartRouterDiscovery.c)
 *     IppNotifyInterfaceChange @ 0x1C00877C4 (IppNotifyInterfaceChange.c)
 *     IppReconnectAddresses @ 0x1C008A73C (IppReconnectAddresses.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C008B2E4 (IppResetNeighborsUnderNSLock.c)
 *     IppValidateSettingsOnReconnect @ 0x1C008B660 (IppValidateSettingsOnReconnect.c)
 *     WPP_SF_Dsx @ 0x1C0156F9C (WPP_SF_Dsx.c)
 */

_QWORD *__fastcall IppReconnectSubInterface(_LIST_ENTRY *a1, char a2)
{
  __int64 Blink; // rbx
  int v5; // edx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+44h] [rbp-14h]

  Blink = (__int64)a1->Blink;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_Dsx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22,
      *(_QWORD *)(*(_QWORD *)Blink + 120LL),
      *(_DWORD *)(Blink + 8),
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)Blink + 120LL) + 8LL),
      (char)a1[1].Flink);
  }
  *(_QWORD *)(Blink + 72) = _InterlockedIncrement64(&NlGlobalMediaConnectEpoch);
  IppResetNeighborsUnderNSLock((_QWORD *)Blink, a1, 0);
  IppReconnectAddresses((_DWORD *)Blink);
  *(_QWORD *)(Blink + 888) = 0LL;
  *(_QWORD *)(Blink + 896) = 0LL;
  if ( (*(_BYTE *)(Blink + 393) & 8) != 0 )
  {
    IppStartRouterDiscovery(Blink);
    if ( (*(_BYTE *)(Blink + 392) & 2) == 0 )
      *(_BYTE *)(Blink + 393) |= 4u;
  }
  IppValidateSettingsOnReconnect(Blink);
  v5 = 0;
  *(_DWORD *)(Blink + 564) = 0;
  if ( a2 && *(_DWORD *)(Blink + 32) == 1 )
    v5 = 1073746025;
  v7 = 1;
  v8 = Blink + 32;
  v9 = 4;
  v10 = 16;
  return IppNotifyInterfaceChange((volatile signed __int32 *)Blink, v5, 0, (__int64)&v7);
}
