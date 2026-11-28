/*
 * XREFs of MPf_PokeEndpoint @ 0x180028194
 * Callers:
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_PokeEndpoint(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // ebp
  KSPIN_LOCK *v5; // rdi
  KIRQL v6; // bl

  v4 = 6;
  if ( *(_QWORD *)(a1[137] + 104LL) )
  {
    v5 = a1 + 587;
    v6 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1[137] + 104LL))(a1[136], a2 + 424, a2 + 712);
    KeReleaseSpinLock(v5, v6);
  }
  return v4;
}
