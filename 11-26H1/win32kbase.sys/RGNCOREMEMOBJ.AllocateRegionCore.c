/*
 * XREFs of ?AllocateRegionCore@RGNCOREMEMOBJ@@SAPEAVREGION_CORE@@K@Z
 * Callers:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_2af9a864ca5eb776d3057466a2e51944_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?set_sizeScanAlloc@REGION_CORE@@IEAAXK@Z
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     memset
 */

struct REGION_CORE *__fastcall RGNCOREMEMOBJ::AllocateRegionCore(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // eax
  unsigned __int64 Pool2; // rdi
  struct REGION_CORE *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10; // rbx
  int v11; // ebp
  _QWORD *v12; // rax
  _DWORD *v13; // rax
  unsigned __int64 i; // rbp
  __m128i BackTrace[10]; // [rsp+30h] [rbp-B8h] BYREF
  char **v16; // [rsp+F8h] [rbp+10h] BYREF

  v3 = W32GetUserSessionState(a1, a2) + 73296;
  v4 = *(_DWORD *)v3;
  if ( !*(_DWORD *)v3 )
  {
LABEL_2:
    Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'ngrG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v3 + 112));
    }
    goto LABEL_4;
  }
  if ( v4 != 1 )
  {
    if ( v4 != 2 )
    {
      return 0LL;
    }
    if ( (*(_DWORD *)(v3 + 80) & 0x6E677247) == 0x6E677247 )
    {
      v13 = (_DWORD *)(v3 + 48);
      for ( i = 0LL; ; ++i )
      {
        if ( i >= *(unsigned int *)(v3 + 84) )
        {
          goto LABEL_2;
        }
        if ( *v13 == 1852273223 )
        {
          break;
        }
        ++v13;
      }
      Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'ngrG');
      if ( !Pool2 )
      {
        return 0LL;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v3 + 128));
      memset(BackTrace, 0, sizeof(BackTrace));
      RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
      if ( (Pool2 & 0xFFF) + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(v3, Pool2, i, BackTrace) )
        {
          v6 = (struct REGION_CORE *)Pool2;
          goto LABEL_5;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  v3,
                  (unsigned __int64 *)Pool2,
                  i,
                  BackTrace) )
      {
        Pool2 += 16LL;
        goto LABEL_4;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v3 + 136));
      _lambda_2af9a864ca5eb776d3057466a2e51944_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      return 0LL;
    }
    goto LABEL_2;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v3,
          0x6E677247u) )
  {
    return 0LL;
  }
  v12 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'ngrG');
  Pool2 = (unsigned __int64)v12;
  if ( !v12
    || (_InterlockedIncrement64((volatile signed __int64 *)(v3 + 112)),
        *v12 = 1852273223LL,
        Pool2 = (unsigned __int64)(v12 + 2),
        v12 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v3 + 8),
      0x6E677247uLL);
  }
LABEL_4:
  v6 = (struct REGION_CORE *)Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
LABEL_5:
  if ( qword_1402ACAE8 )
  {
    v10 = *qword_1402ACAE8;
    v11 = (*(__int64 (__fastcall **)(unsigned __int64, __int64))(*qword_1402ACAE8 + 104LL))(Pool2, 112LL);
    if ( !(*(unsigned int (__fastcall **)(unsigned __int64))(v10 + 176))(Pool2) )
    {
      GrepCaptureLiveMemoryDump(0x190u, 64LL, Pool2, 0LL, 0LL, 0);
    }
    if ( !v11 )
    {
      GreDeleteFastMutex((char *)Pool2);
      return 0LL;
    }
    return v6;
  }
  else
  {
    *(_QWORD *)Pool2 = Win32AllocPoolZInitImpl(256LL, 0x70uLL, 1852011335LL);
    if ( !REGION_CORE::get_pScan((REGION_CORE *)Pool2) )
    {
      v16 = (char **)Pool2;
      RGNCOREOBJ::vDeleteRGNCOREOBJ(&v16, v7, v8);
      return 0LL;
    }
    REGION_CORE::set_sizeScanAlloc((REGION_CORE *)Pool2, 0x70u);
    return (struct REGION_CORE *)Pool2;
  }
}
