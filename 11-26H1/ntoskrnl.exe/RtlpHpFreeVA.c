/*
 * XREFs of RtlpHpFreeVA
 * Callers:
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapDestroy
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocationDestroy
 *     RtlpHpSegMgrReserve
 * Callees:
 *     MmFreePoolMemory
 *     RtlpHpVaMgrCtxDecommit
 *     RtlpHpVaMgrCtxFree
 */

__int64 __fastcall RtlpHpFreeVA(unsigned __int64 *a1, unsigned __int64 *a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9

  if ( (_DWORD)a3 == 0x8000 )
  {
    v5 = (*a1 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v6 = *a1 + *a2 - v5;
    *a1 = v5;
    *a2 = v6;
    if ( v6 )
    {
      RtlpHpVaMgrCtxFree(&unk_140E68A98, a1, a2);
    }
  }
  else
  {
    if ( (unsigned __int8)(*(_BYTE *)(a4 + 1) - 2) > 2u )
    {
      return MmFreePoolMemory(a1, a2, a3);
    }
    RtlpHpVaMgrCtxDecommit((__int64)&unk_140E68A98, *a1, *a2);
  }
  return 0LL;
}
