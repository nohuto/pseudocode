/*
 * XREFs of IppInitializeEphemeralLoopbackAddressSet @ 0x14018EC1C
 * Callers:
 *     IppCreateCompartment @ 0x14018FD8C (IppCreateCompartment.c)
 * Callees:
 *     IppSecondsToTicks @ 0x140096FDC (IppSecondsToTicks.c)
 */

__int64 __fastcall IppInitializeEphemeralLoopbackAddressSet(__int64 a1)
{
  int v2; // eax
  int v3; // r8d

  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  *(_DWORD *)(a1 + 32) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 44) = 0;
  v2 = IppSecondsToTicks(30);
  *(_DWORD *)(a1 + 40) = v2 + v3;
  if ( !(v2 + v3) )
    *(_DWORD *)(a1 + 40) = 1;
  return 0LL;
}
