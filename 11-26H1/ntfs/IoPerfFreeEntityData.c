/*
 * XREFs of IoPerfFreeEntityData @ 0x140177CEC
 * Callers:
 *     IoPerfInitializeEntityData @ 0x1401762F0 (IoPerfInitializeEntityData.c)
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 * Callees:
 *     ?IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140176254 (-IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfFreeCountersData@@YAXPEAU_IO_PERF_COUNTERS_DATA@@@Z @ 0x140176670 (-IoPerfFreeCountersData@@YAXPEAU_IO_PERF_COUNTERS_DATA@@@Z.c)
 *     IoPerfEntityDisable @ 0x14017844C (IoPerfEntityDisable.c)
 */

void __fastcall IoPerfFreeEntityData(struct _IO_PERF_ENTITY_DATA *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  unsigned __int16 i; // di
  _QWORD *v9; // rcx

  _InterlockedAdd64(&qword_140098A10, 1uLL);
  IoPerfEntityDisable(a1);
  ExEnterCriticalRegionAndAcquireResourceExclusive(&stru_140098A30);
  v2 = (_QWORD *)((char *)a1 + 120);
  v3 = *((_QWORD *)a1 + 15);
  if ( v3 )
  {
    if ( *(_QWORD **)(v3 + 8) != v2 || (v9 = (_QWORD *)*((_QWORD *)a1 + 16), (_QWORD *)*v9 != v2) )
      __fastfail(3u);
    *v9 = v3;
    *(_QWORD *)(v3 + 8) = v9;
    *v2 = 0LL;
    *((_QWORD *)a1 + 16) = 0LL;
    IoPerfPcwFreeEntityInstances(a1);
  }
  ExReleaseResourceAndLeaveCriticalRegion(&stru_140098A30);
  if ( *((_QWORD *)a1 + 1) )
  {
    _InterlockedDecrement(&dword_1400989EC);
    for ( i = 0; i < (unsigned __int16)dword_1400989D8; ++i )
      IoPerfFreeCountersData((struct _IO_PERF_COUNTERS_DATA *)(*((_QWORD *)a1 + 1) + ((unsigned __int64)i << 7)));
    _InterlockedAdd64(&qword_140098A00, 1uLL);
  }
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 1, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 11, 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  v6 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 12, 0LL);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  v7 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 13, 0LL);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
}
