/*
 * XREFs of VfIrpAllocateCallDriverData
 * Callers:
 *     IovCallDriver
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     IovpCheckIrpForCriticalTracking
 *     memset_0
 */

_BOOL8 __fastcall VfIrpAllocateCallDriverData(unsigned __int64 a1, _QWORD *a2)
{
  PVOID v4; // rax

  v4 = ExAllocateFromNPagedLookasideList(&ViIrpCallDriverDataList);
  *a2 = v4;
  if ( !v4 )
  {
    return (unsigned int)IovpCheckIrpForCriticalTracking(a1) == 0;
  }
  memset_0(v4, 0, 0xD8uLL);
  return 1LL;
}
