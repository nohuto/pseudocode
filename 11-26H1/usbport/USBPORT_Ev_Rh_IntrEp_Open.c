/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Open @ 0x18003A570
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x180014F18 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceEndpoint @ 0x18001D020 (USBPORT_ReferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_Ev_Rh_IntrEp_Open(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rbx
  int v5; // esi
  KIRQL v6; // r14
  ULONG_PTR RootHubPdoExt; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v5 = -1073741810;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1056));
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(a1);
  if ( RootHubPdoExt )
  {
    *(_DWORD *)(a2 + 504) = 0;
    v5 = USBPORT_ReferenceEndpoint(a1, a2, (_QWORD *)(RootHubPdoExt + 1032), RootHubPdoExt, 1919504453);
    if ( v5 >= 0 )
      *(_DWORD *)(a2 + 504) = 2;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1056), v6);
  return (unsigned int)v5;
}
