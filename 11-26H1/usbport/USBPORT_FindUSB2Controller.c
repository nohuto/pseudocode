/*
 * XREFs of USBPORT_FindUSB2Controller @ 0x180040080
 * Callers:
 *     ReadUsb2CfgFlag @ 0x180031DAC (ReadUsb2CfgFlag.c)
 *     USBPORT_FlushRhCallbacks @ 0x180032144 (USBPORT_FlushRhCallbacks.c)
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1800390A4 (USBPORT_SynchronizeUsbControllersResume.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_FindUSB2Controller(__int64 a1)
{
  int *v1; // rdi
  __int64 v2; // rbx
  KIRQL v3; // al
  __int64 *v4; // rcx
  KIRQL v5; // si

  v1 = *(int **)(a1 + 64);
  v2 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  v4 = (__int64 *)USBPORT_USB2fdoList;
  v5 = v3;
  if ( (__int64 *)USBPORT_USB2fdoList == &USBPORT_USB2fdoList )
    v4 = 0LL;
  while ( v4 && v4 != &USBPORT_USB2fdoList )
  {
    if ( *((_DWORD *)v4 - 982) == v1[336] && *((_DWORD *)v4 - 981) == v1[337] )
    {
      v2 = *(v4 - 657);
      if ( v2 )
        ObfReferenceObject((PVOID)*(v4 - 657));
      break;
    }
    v4 = (__int64 *)*v4;
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v5);
  return v2;
}
