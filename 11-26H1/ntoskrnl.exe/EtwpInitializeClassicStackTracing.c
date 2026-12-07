/*
 * XREFs of EtwpInitializeClassicStackTracing
 * Callers:
 *     EtwpUpdateStackTracing
 * Callees:
 *     EtwpPreallocateApcPool
 *     EtwpReferenceStackLookasideList
 *     ExAllocatePool2
 */

__int64 __fastcall EtwpInitializeClassicStackTracing(__int64 a1)
{
  PVOID Pool2; // rax
  unsigned int v3; // edi

  EtwpPreallocateApcPool(a1 + 832);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'mwtE');
  if ( Pool2 )
  {
    *(_QWORD *)(a1 + 1048) = Pool2;
    *(_DWORD *)(a1 + 1040) = 0x2000;
    v3 = 0;
    _m_prefetchw((const void *)(a1 + 816));
    if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x2000u) & 0x2000) == 0 )
    {
      EtwpReferenceStackLookasideList();
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x80u);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
