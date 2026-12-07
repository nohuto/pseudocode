/*
 * XREFs of ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 * Callers:
 *     AllocQueue
 *     Win32UAFMAllocateFromPagedLookasideList
 * Callees:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     memset
 */

unsigned __int64 *__fastcall NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(
        NSInstrumentation::CLeakTrackingAllocator *this,
        char *a2)
{
  unsigned __int64 *result; // rax
  unsigned __int64 *v5; // rsi
  void *v6; // r8
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  if ( a2[5] )
  {
    v5 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                               (_PAGED_LOOKASIDE_LIST *)(a2 + 16),
                               a2);
    if ( v5 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)this + 16);
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)this,
             v5,
             (unsigned __int8)a2[4],
             BackTrace) )
      {
        return v5 + 2;
      }
      _InterlockedIncrement64((volatile signed __int64 *)this + 17);
      NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(a2 + 16), v5, v6);
    }
    return 0LL;
  }
  if ( *(_DWORD *)this && *(_DWORD *)this != 2 )
  {
    v5 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                               (_PAGED_LOOKASIDE_LIST *)(a2 + 16),
                               a2);
    if ( v5 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)this + 14);
      NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
        *((NSInstrumentation::CPointerHashTable **)this + 1),
        *(unsigned int *)a2);
      *v5 = *(unsigned int *)a2;
      return v5 + 2;
    }
    return 0LL;
  }
  result = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                                 (_PAGED_LOOKASIDE_LIST *)(a2 + 16),
                                 a2);
  if ( result )
  {
    _InterlockedIncrement64((volatile signed __int64 *)this + 14);
  }
  return result;
}
