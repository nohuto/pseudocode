/*
 * XREFs of USBPORT_RootHub_HubRequest @ 0x18003B2CC
 * Callers:
 *     USBPORT_RootHub_ClassCommand @ 0x1800146A0 (USBPORT_RootHub_ClassCommand.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_MiniportStatus_TO_RHStatus @ 0x180026EBC (USBPORT_MiniportStatus_TO_RHStatus.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_RootHub_HubRequest(__int64 a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rax
  KIRQL v6; // di
  int v7; // ebx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v5 = *(_QWORD *)(v3 + 40);
    v4 *= 32LL;
    *(_DWORD *)(v4 + v5) = 1296257896;
    *(_QWORD *)(v4 + v5 + 8) = 0LL;
    *(_QWORD *)(v4 + v5 + 16) = 0LL;
    *(_QWORD *)(v4 + v5 + 24) = 0LL;
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 424LL))(*(_QWORD *)(v1 + 1088), 0LL);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v6);
  return USBPORT_MiniportStatus_TO_RHStatus(v7);
}
