/*
 * XREFs of VidMmCreateDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??0VIDMM_DEVICE@@QEAA@PEAVVIDMM_GLOBAL@@PEAVDXGDEVICE@@@Z
 */

VIDMM_DEVICE *__fastcall VidMmCreateDevice(struct VIDMM_GLOBAL *a1, struct DXGDEVICE *a2)
{
  VIDMM_DEVICE *Pool2; // rcx
  VIDMM_DEVICE *result; // rax

  Pool2 = (VIDMM_DEVICE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x190uLL, '80iV');
  result = 0LL;
  if ( Pool2 )
  {
    return VIDMM_DEVICE::VIDMM_DEVICE(Pool2, a1, a2);
  }
  return result;
}
