/*
 * XREFs of VrpAllocateKeyContext
 * Callers:
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpPostOpenOrCreate
 *     VrpPreLoadKey
 * Callees:
 *     ExAllocatePool2
 *     ObfReferenceObjectWithTag
 */

_QWORD *__fastcall VrpAllocateKeyContext(PVOID Object)
{
  _QWORD *Pool2; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'geRV');
  if ( Pool2 )
  {
    ObfReferenceObjectWithTag(Object, 'geRV');
    Pool2[5] = Object;
  }
  return Pool2;
}
