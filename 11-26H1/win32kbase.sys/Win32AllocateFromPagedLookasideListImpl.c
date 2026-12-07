/*
 * XREFs of ?Win32AllocateFromPagedLookasideListImpl@@YAPEAXPEAX@Z
 * Callers:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Alloc@tagQ@@SAPEAU1@PEBUtagTHREADINFO@@@Z
 *     ?AllocateObject@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KK@Z
 * Callees:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     memset
 */

unsigned __int64 *__fastcall Win32AllocateFromPagedLookasideListImpl(char *a1, __int64 a2, __int64 a3)
{
  void *v4; // rdx
  __int64 v5; // rbx
  unsigned __int64 *result; // rax
  unsigned __int64 *v7; // rsi
  unsigned __int64 *v8; // rsi
  void *v9; // r8
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  v5 = W32GetUserSessionState(a1, a2, a3) + 73296;
  if ( a1[5] )
  {
    v8 = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                               (_PAGED_LOOKASIDE_LIST *)(a1 + 16),
                               v4);
    if ( v8 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 128));
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             v5,
             v8,
             (unsigned __int8)a1[4],
             BackTrace) )
      {
        return v8 + 2;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 136));
      NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(a1 + 16), v8, v9);
    }
    return 0LL;
  }
  if ( !*(_DWORD *)v5 || *(_DWORD *)v5 == 2 )
  {
    result = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                                   (_PAGED_LOOKASIDE_LIST *)(a1 + 16),
                                   v4);
    if ( result )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 112));
    }
  }
  else
  {
    result = (unsigned __int64 *)NSInstrumentation::PlatformAllocateFromPagedLookasideList(
                                   (_PAGED_LOOKASIDE_LIST *)(a1 + 16),
                                   v4);
    v7 = result;
    if ( result )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 112));
      NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
        *(NSInstrumentation::CPointerHashTable **)(v5 + 8),
        *(unsigned int *)a1);
      result = v7 + 2;
      *v7 = *(unsigned int *)a1;
    }
  }
  return result;
}
