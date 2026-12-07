/*
 * XREFs of VidMmInitDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 */

__int64 __fastcall VidMmInitDevice(VIDMM_DEVICE *a1, __int64 a2)
{
  return VIDMM_DEVICE::Init(a1, a2, 0LL);
}
