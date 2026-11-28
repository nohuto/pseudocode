/*
 * XREFs of InetCleanupSessionInformationAf @ 0x1400680C0
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x140068070 (InetCleanupSs.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 * Callees:
 *     IppUninitializeSessionState @ 0x14005C3A0 (IppUninitializeSessionState.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall InetCleanupSessionInformationAf(__int64 a1, void *a2)
{
  __int64 (__fastcall *v3)(PVOID); // rax

  v3 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(a1 + 48) + 264LL);
  if ( v3 == IpNlpCleanupSessionInfo )
  {
    if ( a2 )
    {
      IppUninitializeSessionState((__int64)a2);
      ExFreePoolWithTag(a2, 0x73735049u);
    }
  }
  else
  {
    v3(a2);
  }
}
