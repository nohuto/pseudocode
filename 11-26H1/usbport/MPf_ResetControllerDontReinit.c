/*
 * XREFs of MPf_ResetControllerDontReinit @ 0x1800291AC
 * Callers:
 *     USBPORT_HcReset @ 0x18002B530 (USBPORT_HcReset.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall MPf_ResetControllerDontReinit(__int64 a1)
{
  __int64 v2; // rcx
  signed __int32 v3; // eax
  unsigned int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // rdx
  KIRQL v7; // bl

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 1024LL) )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 64LL);
    if ( *(_QWORD *)(v2 + 40) )
    {
      v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 24), 0xFFFFFFFF);
      v4 = *(_DWORD *)(v2 + 32);
      v5 = *(_QWORD *)(v2 + 40);
      v6 = 32LL * ((v3 - 1) & v4);
      *(_DWORD *)(v6 + v5) = 1952805714;
      *(_QWORD *)(v6 + v5 + 8) = *(_QWORD *)(a1 + 16);
      *(_QWORD *)(v6 + v5 + 16) = *(unsigned int *)(a1 + 1328);
      *(_QWORD *)(v6 + v5 + 24) = 0LL;
    }
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 1024LL))(*(_QWORD *)(a1 + 1088));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4696), v7);
  }
}
