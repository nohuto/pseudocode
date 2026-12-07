/*
 * XREFs of CcInitializeProcessor
 * Callers:
 *     CcInitializeCacheManager
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExInitializeSystemLookasideList
 *     MmIsThisAnNtAsSystem
 */

__int64 __fastcall CcInitializeProcessor(__int64 a1)
{
  BOOLEAN IsThisAnNtAsSystem; // al
  __int16 v3; // di
  PVOID PoolWithTag; // rax
  void *v5; // rbx

  IsThisAnNtAsSystem = MmIsThisAnNtAsSystem();
  *(_QWORD *)(a1 + 2344) = &CcTwilightLookasideList;
  v3 = IsThisAnNtAsSystem != 0 ? 256 : 128;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x80uLL, 'KWcC');
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    ExInitializeSystemLookasideList((__int64)PoolWithTag, 512, 160, 1264018243, v3);
  }
  else
  {
    v5 = &CcTwilightLookasideList;
  }
  *(_QWORD *)(a1 + 2336) = v5;
  return 0LL;
}
