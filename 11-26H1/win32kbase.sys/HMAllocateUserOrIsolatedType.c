/*
 * XREFs of ?HMAllocateUserOrIsolatedType@@YAPEAX_KW4HM_OBJ_CREATE_FLAGS@@E@Z
 * Callers:
 *     HMAllocObjectEx
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?HMAllocateIsolatedType@@YAPEAXE_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 */

_OWORD *__fastcall HMAllocateUserOrIsolatedType(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  SIZE_T v3; // rbx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  int v6; // eax
  unsigned __int64 v7; // rbx
  _QWORD *Pool2; // rax
  char v10; // r14
  _DWORD *v11; // rax
  unsigned __int64 i; // rbp
  __m128i BackTrace[10]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = a1;
  if ( (a2 & 0x200) == 0 )
  {
    v4 = *((unsigned int *)&unk_140251218 + 6 * (unsigned __int8)a3);
    v5 = W32GetUserSessionState(3LL * (unsigned __int8)a3, a2, a3) + 73296;
    v6 = *(_DWORD *)v5;
    if ( !*(_DWORD *)v5 )
    {
      goto LABEL_3;
    }
    if ( v6 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
             (NSInstrumentation::CLeakTrackingAllocator *)v5,
             v4)
        && v3 + 16 >= v3 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v3 + 16, v4);
        v7 = (unsigned __int64)Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)(v5 + 112)),
              *Pool2 = v4,
              v7 = (unsigned __int64)(Pool2 + 2),
              Pool2 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *(NSInstrumentation::CPointerHashTable **)(v5 + 8),
            v4);
        }
        return (_OWORD *)v7;
      }
    }
    else if ( v6 == 2 )
    {
      if ( ((unsigned int)v4 & *(_DWORD *)(v5 + 80)) != (_DWORD)v4 )
      {
LABEL_3:
        v7 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, v3, v4);
        if ( v7 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v5 + 112));
        }
        return (_OWORD *)v7;
      }
      v11 = (_DWORD *)(v5 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v5 + 84) )
        {
          goto LABEL_3;
        }
        if ( *v11 == (_DWORD)v4 )
        {
          break;
        }
        ++v11;
      }
      v10 = 0;
      if ( v3 < 0x1000 || (v3 & 0xFFF) != 0 )
      {
        v10 = 1;
        v3 += 16LL;
      }
      v7 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, v3, v4);
      if ( v7 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v10 && (v7 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v5,
                 (unsigned __int64 *)v7,
                 i,
                 BackTrace) )
          {
            v7 += 16LL;
            return (_OWORD *)v7;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v5, v7, i, BackTrace) )
        {
          return (_OWORD *)v7;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 136));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)v7);
      }
    }
    return 0LL;
  }
  return HMAllocateIsolatedType(a3, a1);
}
