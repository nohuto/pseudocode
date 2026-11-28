/*
 * XREFs of MPf_CloseEndpoint @ 0x180026F58
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180004ED0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_SetEp_CLOSED @ 0x18002D3A0 (USBPORT_SetEp_CLOSED.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall MPf_CloseEndpoint(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  KIRQL v3; // bp
  int v6; // esi
  KSPIN_LOCK *v7; // rdi

  v2 = *(_QWORD *)(a1 + 1096);
  v3 = 0;
  v6 = *(_DWORD *)(v2 + 60) & 0x10000;
  if ( *(_DWORD *)(v2 + 32) >= 0x12Cu
    && *(_QWORD *)(v2 + 120)
    && *(_BYTE *)(a2 + 92)
    && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    v7 = (KSPIN_LOCK *)(a1 + 4696);
    if ( !v6 )
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 1096) + 120LL))(*(_QWORD *)(a1 + 1088), a2 + 712);
    if ( !v6 )
      KeReleaseSpinLock(v7, v3);
  }
}
