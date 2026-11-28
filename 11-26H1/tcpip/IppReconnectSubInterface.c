/*
 * XREFs of IppReconnectSubInterface @ 0x14011AED4
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x140022AE0 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x140189230 (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppResetNeighborsUnderNSLock @ 0x14004D688 (IppResetNeighborsUnderNSLock.c)
 *     IppValidateSettingsOnReconnect @ 0x14011AFB0 (IppValidateSettingsOnReconnect.c)
 *     IppReconnectAddresses @ 0x14011B0B8 (IppReconnectAddresses.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 */

_DWORD *__fastcall IppReconnectSubInterface(__int64 a1, char a2)
{
  __int64 v2; // rbx
  int v4; // edx
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+44h] [rbp-14h]

  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(v2 + 80) = _InterlockedIncrement64(&NlGlobalMediaConnectEpoch);
  IppResetNeighborsUnderNSLock((__int64 *)v2, a1);
  IppReconnectAddresses(v2);
  *(_OWORD *)(v2 + 920) = 0LL;
  if ( (*(_BYTE *)(v2 + 393) & 8) != 0 )
  {
    IppStartRouterDiscovery(v2);
    if ( (*(_BYTE *)(v2 + 392) & 2) == 0 )
      *(_BYTE *)(v2 + 393) |= 4u;
  }
  IppValidateSettingsOnReconnect(v2);
  v4 = 0;
  *(_DWORD *)(v2 + 564) = 0;
  if ( a2 && *(_DWORD *)(v2 + 40) == 1 )
    v4 = 1073746025;
  v6[0] = 1LL;
  v6[1] = v2 + 40;
  v7 = 4;
  v8 = 16;
  return IppNotifyInterfaceChange(v2, v4, 0, (__int64)v6, 10);
}
