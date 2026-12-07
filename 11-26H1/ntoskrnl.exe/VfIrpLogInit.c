/*
 * XREFs of VfIrpLogInit
 * Callers:
 *     VfIrpTrackingPluginEntry
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *VfIrpLogInit()
{
  _QWORD *result; // rax

  ViIrpLogDatabaseLock = 0LL;
  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'dIfV');
  ViIrpLogDatabase = (__int64)result;
  if ( result )
  {
    *(_DWORD *)result = 0;
    result[2] = result + 1;
    result[1] = result + 1;
  }
  return result;
}
