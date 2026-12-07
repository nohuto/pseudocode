/*
 * XREFs of ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 * Callers:
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 *     ?AllocatePool@?$UAFMitigationAllocator@VWin32UAFMAllocatorCollection@@@NSInstrumentation@@SAPEAX_K0IPEAI@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 */

unsigned __int64 __fastcall NSInstrumentation::CLeakTrackingAllocator::Allocate(
        NSInstrumentation::CLeakTrackingAllocator *this,
        __int64 a2,
        SIZE_T a3,
        ULONG a4)
{
  int v4; // eax
  SIZE_T v5; // rbx
  unsigned __int64 v6; // rsi
  unsigned __int64 Pool2; // rbx
  _QWORD *v11; // rax
  unsigned __int64 v12; // rcx
  _DWORD *v13; // rax
  unsigned __int64 i; // r14
  char v15; // r15
  __m128i BackTrace[10]; // [rsp+20h] [rbp-B8h] BYREF

  v4 = *(_DWORD *)this;
  v5 = a3;
  v6 = a4;
  if ( !*(_DWORD *)this )
  {
LABEL_2:
    Pool2 = (unsigned __int64)ExAllocatePool2((POOL_FLAGS)(a2 | 2), a3, a4);
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)this + 14);
    }
    return Pool2;
  }
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      if ( (a4 & *((_DWORD *)this + 20)) != a4 )
      {
        goto LABEL_2;
      }
      v12 = *((unsigned int *)this + 21);
      v13 = (_DWORD *)((char *)this + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= v12 )
        {
          goto LABEL_2;
        }
        if ( *v13 == a4 )
        {
          break;
        }
        ++v13;
      }
      v15 = 0;
      if ( a3 < 0x1000 || (a3 & 0xFFF) != 0 )
      {
        v15 = 1;
        v5 = a3 + 16;
      }
      Pool2 = (unsigned __int64)ExAllocatePool2((POOL_FLAGS)(a2 | 2), v5, a4);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)this + 16);
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v15 && (Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)this,
                 (unsigned __int64 *)Pool2,
                 i,
                 BackTrace) )
          {
            Pool2 += 16LL;
            return Pool2;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)this,
                    Pool2,
                    i,
                    BackTrace) )
        {
          return Pool2;
        }
        _InterlockedIncrement64((volatile signed __int64 *)this + 17);
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(this, a4) || v5 + 16 < v5 )
  {
    return 0LL;
  }
  v11 = ExAllocatePool2((POOL_FLAGS)(a2 | 2), v5 + 16, v6);
  Pool2 = (unsigned __int64)v11;
  if ( !v11
    || (_InterlockedIncrement64((volatile signed __int64 *)this + 14),
        *v11 = v6,
        Pool2 = (unsigned __int64)(v11 + 2),
        v11 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)this + 1),
      v6);
  }
  return Pool2;
}
