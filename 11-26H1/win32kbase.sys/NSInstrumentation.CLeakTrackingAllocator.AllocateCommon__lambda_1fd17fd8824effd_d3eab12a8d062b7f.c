/*
 * XREFs of NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___
 * Callers:
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     DirectComposition::Memory::Allocate_0
 *     Win32AllocPoolWithQuota
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64_&_
 */

PVOID __fastcall NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_1fd17fd8824effd8075d8ed53ede85aa___(
        __int64 a1,
        SIZE_T a2,
        unsigned int a3,
        __m128i *a4)
{
  int v4; // eax
  unsigned __int64 v6; // rsi
  SIZE_T v7; // rdi
  PVOID result; // rax
  unsigned __int64 v10; // rcx
  _DWORD *v11; // rax
  unsigned __int64 i; // rbp
  _QWORD *v13; // rax
  unsigned __int64 Pool2; // rdi
  char v15; // si
  __m128i v16; // [rsp+20h] [rbp-C8h] BYREF
  __m128i BackTrace[10]; // [rsp+30h] [rbp-B8h] BYREF
  SIZE_T v18; // [rsp+F8h] [rbp+10h] BYREF

  v18 = a2;
  v4 = *(_DWORD *)a1;
  v6 = a3;
  v7 = a2;
  if ( !*(_DWORD *)a1 )
  {
    result = ExAllocatePool2(
               (POOL_FLAGS)(*(_QWORD *)a4->m128i_i64[0] | 3LL),
               a2,
               *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
    if ( result )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 112));
    }
    return result;
  }
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      if ( (a3 & *(_DWORD *)(a1 + 80)) != a3 )
      {
LABEL_8:
        v16 = *a4;
        return NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_1fd17fd8824effd8075d8ed53ede85aa__unsigned___int64___(
                 a1,
                 (__int64)&v16,
                 &v18);
      }
      v10 = *(unsigned int *)(a1 + 84);
      v11 = (_DWORD *)(a1 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= v10 )
        {
          goto LABEL_8;
        }
        if ( *v11 == a3 )
        {
          break;
        }
        ++v11;
      }
      v15 = 0;
      if ( a2 < 0x1000 || (a2 & 0xFFF) != 0 )
      {
        v15 = 1;
        v7 = a2 + 16;
      }
      Pool2 = (unsigned __int64)ExAllocatePool2(
                                  (POOL_FLAGS)(*(_QWORD *)a4->m128i_i64[0] | 3LL),
                                  v7,
                                  *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 128));
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v15 && (Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 a1,
                 (unsigned __int64 *)Pool2,
                 i,
                 BackTrace) )
          {
            return (PVOID)(Pool2 + 16);
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    a1,
                    Pool2,
                    i,
                    BackTrace) )
        {
          return (PVOID)Pool2;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 136));
        _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)a1,
          a3)
    || v7 + 16 < v7 )
  {
    return 0LL;
  }
  v13 = ExAllocatePool2(
          (POOL_FLAGS)(*(_QWORD *)a4->m128i_i64[0] | 3LL),
          v7 + 16,
          *(_DWORD *)_mm_srli_si128(*a4, 8).m128i_u32[0]);
  Pool2 = (unsigned __int64)v13;
  if ( !v13
    || (_InterlockedIncrement64((volatile signed __int64 *)(a1 + 112)),
        *v13 = v6,
        Pool2 = (unsigned __int64)(v13 + 2),
        v13 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(a1 + 8),
      v6);
  }
  return (PVOID)Pool2;
}
