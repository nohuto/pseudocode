/*
 * XREFs of SmmNotifyBytesAllocate
 * Callers:
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SmmNotifyBytesAllocate(_QWORD *a1, __int64 a2, __int64 a3)
{
  a1[163] += a2;
  a1[164] -= a2;
  a1[166] += a2 - a3;
  a1[165] += a3;
}
