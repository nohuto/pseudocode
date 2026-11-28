/*
 * XREFs of USBPORT_Core_AllocIoRequest @ 0x18000AC80
 * Callers:
 *     USBPORT_PdoPnP @ 0x180009338 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 *     USBPORT_InvalidateController @ 0x18000AA60 (USBPORT_InvalidateController.c)
 *     USBPORT_SimulateInterrupt @ 0x18000ABC8 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x180011FA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_AllocIoRequest(__int64 a1, __int64 a2, int a3)
{
  __int64 Pool2; // rbx
  __int64 v7; // rbp
  KIRQL v8; // r12
  __int64 *v9; // rcx

  Pool2 = ExAllocatePool2(64LL, 56LL, 1885500277LL);
  if ( !Pool2 )
  {
    Pool2 = *(_QWORD *)(a1 + 64) + 552LL;
    if ( *(_QWORD *)(a1 + 64) == -552LL )
      return 0LL;
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( !a2 )
    a2 = Pool2;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 512));
  *(_DWORD *)(Pool2 + 24) = 1380927861;
  *(_QWORD *)(Pool2 + 16) = a1;
  if ( Pool2 == v7 + 552 )
  {
    *(_WORD *)(Pool2 + 48) = 256;
    ++*(_DWORD *)(v7 + 544);
  }
  else
  {
    *(_DWORD *)(Pool2 + 28) = a3;
    *(_WORD *)(Pool2 + 48) = 1;
    *(_QWORD *)(Pool2 + 32) = a2;
    *(_QWORD *)(Pool2 + 40) = a2;
    v9 = *(__int64 **)(v7 + 536);
    if ( *v9 != v7 + 528 )
      __fastfail(3u);
    *(_QWORD *)Pool2 = v7 + 528;
    *(_QWORD *)(Pool2 + 8) = v9;
    *v9 = Pool2;
    *(_QWORD *)(v7 + 536) = Pool2;
  }
  ++*(_DWORD *)(v7 + 520);
  if ( a3 == 1836348225 && (*(_DWORD *)(v7 + 524))++ == -1 )
    KeResetEvent((PRKEVENT)(v7 + 776));
  KeReadStateEvent((PRKEVENT)(v7 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 512), v8);
  return Pool2;
}
