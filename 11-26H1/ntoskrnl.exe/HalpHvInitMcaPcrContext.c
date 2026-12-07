/*
 * XREFs of HalpHvInitMcaPcrContext
 * Callers:
 *     HalpMceInit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpGetMcaPcrContext
 *     HalpHvQueryAssociatedProcessors
 *     HalpMmAllocCtxAlloc
 *     KeGetCurrentProcessorNumberEx
 *     KeQueryMaximumProcessorCountEx
 *     KeSetTargetProcessorDpcEx
 *     memset_0
 */

void HalpHvInitMcaPcrContext()
{
  KPCR *Pcr; // r13
  __int64 v1; // rcx
  ULONG CurrentProcessorNumber; // r14d
  size_t v3; // rbx
  void *v4; // rax
  _DWORD *v5; // rdi
  int AssociatedProcessors; // eax
  unsigned int v7; // ebx
  _DWORD *Pool2; // rax
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // rbx
  __int64 McaPcrContext; // r15
  unsigned int v13; // r12d
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // esi
  int v17; // r14d
  __int64 v18; // rax
  __int64 i; // rbx
  unsigned int v20; // [rsp+70h] [rbp+40h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+78h] [rbp+48h] BYREF
  __int64 v22; // [rsp+80h] [rbp+50h]

  v20 = 0;
  Pcr = KeGetPcr();
  v22 = 0LL;
  ProcNumber = 0;
  if ( HalpHvWheaEnlightenedCpuManager )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
    if ( !CurrentProcessorNumber && !HalpHvVpMcaPcrContextData )
    {
      v3 = 192 * KeQueryMaximumProcessorCountEx(0xFFFFu);
      v4 = (void *)HalpMmAllocCtxAlloc(v3, v3);
      HalpHvVpMcaPcrContextData = (__int64)v4;
      if ( !v4 )
      {
        KeBugCheckEx(0xACu, (unsigned int)v3, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x4FEuLL);
      }
      memset_0(v4, 0, v3);
    }
    if ( !*(_QWORD *)&Pcr->HalReserved[6] )
    {
      v20 = 0;
      v5 = 0LL;
      AssociatedProcessors = HalpHvQueryAssociatedProcessors(v1, (__int64)&v20, 0LL);
      if ( AssociatedProcessors == -1073741789 )
      {
        v7 = 8 * v20;
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v20, 'HlaH');
        v5 = Pool2;
        if ( !Pool2 )
        {
          KeBugCheckEx(0xACu, v7, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x519uLL);
        }
        AssociatedProcessors = HalpHvQueryAssociatedProcessors(v9, (__int64)&v20, (__int64)Pool2);
      }
      if ( AssociatedProcessors < 0 || !v20 )
      {
        KeBugCheckEx(0x5Cu, 0x8200uLL, 0LL, (ULONG_PTR)"minkernel\\hals\\lib\\hv\\hvintel.c", 0x525uLL);
      }
      v10 = 0;
      v22 = *v5 & 0x7FFFFFFF;
      v11 = v22;
      McaPcrContext = HalpGetMcaPcrContext(v22);
      *(_QWORD *)(McaPcrContext + 184) = 0LL;
      v13 = 1;
      *(_QWORD *)(McaPcrContext + 172) = v11;
      for ( *(_QWORD *)&Pcr->HalReserved[6] = McaPcrContext; v13 < v20; McaPcrContext = v15 )
      {
        v10 &= ~1u;
        v22 = __PAIR64__(v10, v5[v13] & 0x7FFFFFFF);
        v14 = v22;
        v15 = HalpGetMcaPcrContext(v22);
        ++v13;
        *(_QWORD *)(v15 + 184) = 0LL;
        *(_QWORD *)(v15 + 172) = v14;
        *(_QWORD *)(McaPcrContext + 184) = v15;
      }
      v16 = v10 | 1;
      v17 = CurrentProcessorNumber & 0x7FFFFFFF;
      v22 = __PAIR64__(v16, v17);
      v18 = HalpGetMcaPcrContext(__SPAIR64__(v16, v17));
      *(_QWORD *)(v18 + 184) = 0LL;
      *(_QWORD *)(v18 + 172) = __PAIR64__(v16, v17);
      *(_QWORD *)(McaPcrContext + 184) = v18;
      ExFreePoolWithTag(v5, 'HlaH');
    }
    for ( i = *(_QWORD *)&KeGetPcr()->HalReserved[6]; i; i = *(_QWORD *)(i + 184) )
    {
      if ( !*(_BYTE *)(i + 160) )
      {
        *(_BYTE *)(i + 49) = 1;
        *(_BYTE *)(i + 48) = 19;
        *(_QWORD *)(i + 72) = HalpCmciDeferredRoutine;
        *(_WORD *)(i + 50) = 0;
        *(_QWORD *)(i + 80) = i;
        *(_QWORD *)(i + 104) = 0LL;
        *(_QWORD *)(i + 64) = 0LL;
        KeSetTargetProcessorDpcEx((PKDPC)(i + 48), &ProcNumber);
        *(_BYTE *)(i + 160) = 1;
      }
    }
  }
}
