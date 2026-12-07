/*
 * XREFs of ExInitializeSystemLookasideList
 * Callers:
 *     CcInitializeCacheManager
 *     CcInitializeProcessor
 *     CmInitializeProcessorCallbacks
 *     CmpInitCallbacks
 *     ExInitializeProcessor
 *     IoInitializeProcessor
 *     IoInitSystemPreDrivers
 *     KeInitializeXSaveStructures
 *     KiInitializeBootStructures
 *     KiInitializeProcessorXSaveStructures
 *     ObInitializeProcessor
 *     ObInitSystem
 * Callees:
 *     InitializeSListHead
 *     KasanIsEnabled
 */

__int64 __fastcall ExInitializeSystemLookasideList(__int64 a1, int a2, int a3, int a4, __int16 a5)
{
  _QWORD *v9; // rcx
  __int64 result; // rax

  InitializeSListHead((PSLIST_HEADER)a1);
  *(_WORD *)(a1 + 16) = 2;
  *(_QWORD *)(a1 + 20) = 0LL;
  *(_QWORD *)(a1 + 48) = ExAllocatePoolZero;
  *(_QWORD *)(a1 + 28) = 0LL;
  *(_QWORD *)(a1 + 56) = ExFreePool;
  *(_WORD *)(a1 + 18) = a5;
  *(_DWORD *)(a1 + 36) = a2;
  *(_DWORD *)(a1 + 40) = a4;
  *(_DWORD *)(a1 + 44) = a3;
  *(_QWORD *)(a1 + 80) = 0LL;
  v9 = (_QWORD *)qword_140EFF7C8;
  if ( *(__int64 **)qword_140EFF7C8 != &ExSystemLookasideListHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 72) = qword_140EFF7C8;
  *(_QWORD *)(a1 + 64) = &ExSystemLookasideListHead;
  *v9 = a1 + 64;
  qword_140EFF7C8 = a1 + 64;
  result = KasanIsEnabled();
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 16) = -65536;
  }
  return result;
}
