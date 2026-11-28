/*
 * XREFs of PciFpbArbMem_ForwardTestAllocationUpstream @ 0x140080014
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1400708B0 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciFpbArbMempAddResource @ 0x1400804F0 (PciFpbArbMempAddResource.c)
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 *     ArbTestAllocation @ 0x140097580 (ArbTestAllocation.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x140097B28 (PciArbiterTraceDumpAllocationParameters.c)
 *     PciFpbArbMempFixResourceRequirement @ 0x14009F380 (PciFpbArbMempFixResourceRequirement.c)
 */

__int64 __fastcall PciFpbArbMem_ForwardTestAllocationUpstream(__int64 a1, int a2, _QWORD *fixed)
{
  _QWORD *v5; // rbx
  __int64 *v7; // rax
  int v8; // ebp
  __int64 v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // r12
  int v12; // esi
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 i; // r14
  __int64 v17; // r14
  __int64 v18; // rdi
  void *v19; // rcx
  __int64 v20; // rbx

  v5 = (_QWORD *)a1;
  if ( (*(_DWORD *)(a1 + 192) & 2) != 0 )
    return 3221225485LL;
  v7 = *(__int64 **)(a1 + 16);
  v8 = 0;
  v9 = *v7;
  v10 = *(_QWORD *)(*v7 + 1064);
  if ( v7 && v9 )
    v8 = *(_DWORD *)(v9 + 324);
  v11 = 0LL;
  v12 = -1073741823;
  while ( v10 )
  {
    *((_OWORD *)v5 + 9) = 0LL;
    v5[20] = 0LL;
    fixed = (_QWORD *)PciFpbArbMempFixResourceRequirement(*v5, fixed);
    if ( !fixed )
    {
      v12 = -1073741670;
      goto LABEL_22;
    }
    PciArbiterTrace(
      v10,
      4LL,
      "PciFpbArbMem_ForwardTestAllocationUpstream",
      "Forward allocation to memory arbiter 0x%p (Bus %x), dump fixed allocation parameters:",
      (const void *)v10,
      v8);
    PciArbiterTraceDumpAllocationParameters(
      v10,
      (unsigned int)"PciFpbArbMem_ForwardTestAllocationUpstream",
      *fixed,
      0,
      0LL);
    v5[18] = v11;
    v5[19] = v5;
    v5[20] = fixed;
    v11 = v5 + 18;
    *(_BYTE *)(*(_QWORD *)(v10 + 312) + 26LL) = 1;
    *(_BYTE *)(*(_QWORD *)(v10 + 312) + 25LL) = a2 == 0;
    v12 = ArbTestAllocation(v10, fixed);
    *(_BYTE *)(*(_QWORD *)(v10 + 312) + 25LL) = 0;
    PciArbiterTrace(
      v10,
      4LL,
      "PciFpbArbMem_ForwardTestAllocationUpstream",
      "Forward allocation to memory arbiter 0x%p (Bus %x) finished, status: 0x%x",
      (const void *)v10,
      v8,
      v12);
    if ( v12 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(v10 + 168))(v10);
      *(_BYTE *)(*(_QWORD *)(v10 + 312) + 26LL) = 0;
      v12 = PciFpbArbMempAddResource(v5, *(_QWORD *)(*v5 + 1064LL), v5[20]);
      if ( v12 >= 0 )
      {
        for ( i = v5[18]; i; i = *(_QWORD *)(v17 + 144) )
        {
          v17 = *(_QWORD *)(i + 8);
          v18 = *(_QWORD *)(**(_QWORD **)(v17 + 16) + 1064LL);
          *(_BYTE *)(*(_QWORD *)(v18 + 312) + 26LL) = 1;
          *(_BYTE *)(*(_QWORD *)(v18 + 312) + 25LL) = a2 == 0;
          v12 = ArbTestAllocation(v18, *(_QWORD *)(v17 + 160));
          *(_BYTE *)(*(_QWORD *)(v18 + 312) + 25LL) = 0;
          if ( v12 < 0 )
          {
            *(_BYTE *)(*(_QWORD *)(v18 + 312) + 26LL) = 0;
            goto LABEL_22;
          }
          (*(void (__fastcall **)(__int64))(v18 + 168))(v18);
          *(_BYTE *)(*(_QWORD *)(v18 + 312) + 26LL) = 0;
          v12 = PciFpbArbMempAddResource(v17, *(_QWORD *)(*(_QWORD *)v17 + 1064LL), *(_QWORD *)(v17 + 160));
          if ( v12 < 0 )
            goto LABEL_22;
        }
      }
      goto LABEL_22;
    }
    (*(void (__fastcall **)(__int64))(v10 + 176))(v10);
    *(_BYTE *)(*(_QWORD *)(v10 + 312) + 26LL) = 0;
    v13 = v5[2];
    if ( (*(_DWORD *)(v13 + 192) & 2) != 0 )
      goto LABEL_22;
    v14 = *(__int64 **)(v13 + 16);
    v5 = (_QWORD *)v5[2];
    v15 = *v14;
    v10 = *(_QWORD *)(*v14 + 1064);
    if ( v14 )
    {
      if ( v15 )
        v8 = *(_DWORD *)(v15 + 324);
    }
  }
  while ( 1 )
  {
LABEL_22:
    v19 = (void *)v5[20];
    if ( v19 )
      ExFreePoolWithTag(v19, 0x42696350u);
    v20 = v5[18];
    if ( !v20 )
      break;
    v5 = *(_QWORD **)(v20 + 8);
  }
  return (unsigned int)v12;
}
