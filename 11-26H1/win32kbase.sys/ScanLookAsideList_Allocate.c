/*
 * XREFs of ?ScanLookAsideList_Allocate@@YAPEAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?LookupInterlockedIncrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAllocateFromPagedLookasideList@NSInstrumentation@@YAPEAXPEAX@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     memset
 */

char *__fastcall ScanLookAsideList_Allocate(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  _QWORD *v5; // rbx
  void *v6; // rdx
  __int64 v7; // rdi
  PVOID v8; // rax
  _QWORD *v10; // r14
  char *v11; // rbp
  void *v12; // r8
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v2 = *(unsigned int **)(v1 + 4240);
  v5 = 0LL;
  v7 = W32GetUserSessionState(v1, v3, v4) + 73296;
  if ( *((_BYTE *)v2 + 5) )
  {
    v11 = (char *)NSInstrumentation::PlatformAllocateFromPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v2 + 4), v6);
    if ( v11 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v7 + 128));
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             v7,
             (unsigned __int64 *)v11,
             *((unsigned __int8 *)v2 + 4),
             BackTrace) )
      {
        return v11 + 16;
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v7 + 136));
        NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v2 + 4), v11, v12);
      }
    }
  }
  else if ( !*(_DWORD *)v7 || *(_DWORD *)v7 == 2 )
  {
    v8 = NSInstrumentation::PlatformAllocateFromPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v2 + 4), v6);
    if ( v8 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v7 + 112));
    }
    return (char *)v8;
  }
  else
  {
    v10 = NSInstrumentation::PlatformAllocateFromPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v2 + 4), v6);
    if ( v10 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v7 + 112));
      NSInstrumentation::CPointerHashTable::LookupInterlockedIncrement(
        *(NSInstrumentation::CPointerHashTable **)(v7 + 8),
        *v2);
      v5 = v10 + 2;
      *v10 = *v2;
    }
  }
  return (char *)v5;
}
