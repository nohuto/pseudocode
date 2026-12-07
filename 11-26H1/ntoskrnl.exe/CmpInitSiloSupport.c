/*
 * XREFs of CmpInitSiloSupport
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmInitServerSiloState
 *     PspStorageAllocSlot
 */

__int64 __fastcall CmpInitSiloSupport(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 result; // rax

  result = PspStorageAllocSlot(&CmpSiloContextSlot, a2, a3, a4);
  if ( (int)result >= 0 )
  {
    return CmInitServerSiloState(a1);
  }
  return result;
}
