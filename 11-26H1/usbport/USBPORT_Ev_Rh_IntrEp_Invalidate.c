/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0
 * Callers:
 *     USBPORT_IsrDpc @ 0x180010FF0 (USBPORT_IsrDpc.c)
 *     USBPORT_RH_NeoQueueAsyncTransfer @ 0x180013A30 (USBPORT_RH_NeoQueueAsyncTransfer.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800271B0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTSVC_InvalidateRootHub @ 0x180039CD0 (USBPORTSVC_InvalidateRootHub.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x18003A7E8 (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x18003A924 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORTRTPM_CompleteHubWWIrp @ 0x180043884 (USBPORTRTPM_CompleteHubWWIrp.c)
 * Callees:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_AllocIoRequest @ 0x18000AC80 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_GetRootHubPdoExt @ 0x180014F18 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceEndpoint @ 0x18001D020 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x18003619C (USBPORT_CompleteHubPdoWaitWake.c)
 */

void __fastcall USBPORT_Ev_Rh_IntrEp_Invalidate(__int64 a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // rdx
  KIRQL v4; // r12
  __int64 RootHubPdoExt; // rax
  __int64 v6; // rbx
  ULONG_PTR v7; // rcx
  ULONG_PTR v8; // rbp
  _QWORD *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  PVOID SystemArgument1; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  SystemArgument1 = 0LL;
  USBPORT_AssertSig(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v10 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v11 = *(_QWORD *)(v3 + 40);
    v10 *= 32LL;
    *(_DWORD *)(v10 + v11) = 1447651442;
    *(_QWORD *)(v10 + v11 + 8) = 0LL;
    *(_QWORD *)(v10 + v11 + 16) = 0LL;
    *(_QWORD *)(v10 + v11 + 24) = 0LL;
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1056));
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  v6 = RootHubPdoExt;
  if ( RootHubPdoExt )
  {
    v7 = *(_QWORD *)(RootHubPdoExt + 1032);
    if ( v7 )
    {
      v8 = USBPORT_EndpointFromHandle(v7);
      USBPORT_AssertSig(v8);
      if ( *(_DWORD *)(v8 + 504) == 2 )
      {
        v9 = (_QWORD *)USBPORT_Core_AllocIoRequest(a1, 0LL, 1885620306);
        if ( v9 )
        {
          if ( (int)USBPORT_ReferenceEndpoint(a1, v8, (unsigned int)&SystemArgument1, v6, 1752322117) >= 0
            && KeInsertQueueDpc((PRKDPC)(v1 + 4792), SystemArgument1, v9) )
          {
            *(_DWORD *)(v8 + 504) = 3;
          }
          else
          {
            USBPORT_Core_UnlinkAndFreeIoRequest(v9);
          }
        }
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1056), v4);
  if ( v6 )
  {
    if ( *(_BYTE *)(v6 + 1116) )
      USBPORT_CompleteHubPdoWaitWake(a1, 0LL);
  }
}
