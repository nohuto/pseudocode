/*
 * XREFs of VmpAllocateFeaturesBitmap
 * Callers:
 *     VmInitSystem
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *VmpAllocateFeaturesBitmap()
{
  _QWORD *v0; // rbx
  _QWORD *Pool2; // rax

  v0 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x14uLL, 'bFmV');
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 4;
    v0 = Pool2;
    Pool2[1] = Pool2 + 2;
  }
  return v0;
}
