/*
 * XREFs of USBPORT_HcDisconnectRootHubPorts @ 0x18003A7E8
 * Callers:
 *     USBPORT_HcReset @ 0x18002B530 (USBPORT_HcReset.c)
 * Callees:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x18003F620 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_HcDisconnectRootHubPorts(__int64 a1)
{
  ULONG_PTR v1; // rsi
  __int64 v3; // r13
  unsigned __int16 v4; // r12
  KIRQL v5; // al
  unsigned __int16 v6; // bx
  KIRQL v7; // r15
  unsigned __int16 v8; // di
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v9 = 0LL;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(v1 + 1096);
  (*(void (__fastcall **)(_QWORD, __int128 *))(v3 + 304))(*(_QWORD *)(v1 + 1088), &v9);
  v4 = v9;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  v6 = 0;
  v7 = v5;
  if ( *(_BYTE *)(v1 + 6004) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v5);
  }
  else
  {
    *(_BYTE *)(v1 + 6004) = 1;
    if ( v4 )
    {
      do
      {
        v8 = v6 + 1;
        (*(void (__fastcall **)(_QWORD, _QWORD))(v3 + 368))(*(_QWORD *)(v1 + 1088), (unsigned __int16)(v6 + 1));
        if ( v6 < 0x10u )
          *(_DWORD *)(v1 + 4LL * v6 + 6008) = 65792;
        ++v6;
      }
      while ( v8 < v4 );
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v7);
    USBPORT_CancelAllAsyncTimerCallbacks(a1);
    USBPORT_Ev_Rh_IntrEp_Invalidate(a1);
  }
}
