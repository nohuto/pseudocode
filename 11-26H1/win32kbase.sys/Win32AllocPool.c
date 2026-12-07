/*
 * XREFs of Win32AllocPool
 * Callers:
 *     <none>
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 */

unsigned __int64 __fastcall Win32AllocPool(SIZE_T NumberOfBytes, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rsi
  SIZE_T v4; // rbx
  __int64 v5; // rdi
  int v6; // eax
  unsigned __int64 Pool2; // rbx
  _QWORD *v9; // rax
  _DWORD *v10; // rax
  unsigned __int64 i; // rbp
  char v12; // r14
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = (unsigned int)a2;
  v4 = NumberOfBytes;
  v5 = W32GetUserSessionState(NumberOfBytes, a2, a3) + 73296;
  v6 = *(_DWORD *)v5;
  if ( !*(_DWORD *)v5 )
  {
LABEL_2:
    Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v4, v3);
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v5 + 112));
    }
    return Pool2;
  }
  if ( v6 != 1 )
  {
    if ( v6 == 2 )
    {
      if ( ((unsigned int)v3 & *(_DWORD *)(v5 + 80)) != (_DWORD)v3 )
      {
        goto LABEL_2;
      }
      v10 = (_DWORD *)(v5 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v5 + 84) )
        {
          goto LABEL_2;
        }
        if ( *v10 == (_DWORD)v3 )
        {
          break;
        }
        ++v10;
      }
      v12 = 0;
      if ( v4 < 0x1000 || (v4 & 0xFFF) != 0 )
      {
        v12 = 1;
        v4 += 16LL;
      }
      Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v4, v3);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v12 && (Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v5,
                 (unsigned __int64 *)Pool2,
                 i,
                 BackTrace) )
          {
            Pool2 += 16LL;
            return Pool2;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    v5,
                    Pool2,
                    i,
                    BackTrace) )
        {
          return Pool2;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 136));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v5,
          v3)
    || v4 + 16 < v4 )
  {
    return 0LL;
  }
  v9 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v4 + 16, v3);
  Pool2 = (unsigned __int64)v9;
  if ( !v9
    || (_InterlockedIncrement64((volatile signed __int64 *)(v5 + 112)),
        *v9 = v3,
        Pool2 = (unsigned __int64)(v9 + 2),
        v9 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v5 + 8),
      v3);
  }
  return Pool2;
}
