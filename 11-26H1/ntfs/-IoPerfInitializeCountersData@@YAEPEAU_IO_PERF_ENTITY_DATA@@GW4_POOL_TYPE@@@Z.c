/*
 * XREFs of ?IoPerfInitializeCountersData@@YAEPEAU_IO_PERF_ENTITY_DATA@@GW4_POOL_TYPE@@@Z @ 0x140176534
 * Callers:
 *     IoPerfInitializeEntityData @ 0x1401762F0 (IoPerfInitializeEntityData.c)
 * Callees:
 *     ?IoPerfFreeCountersData@@YAXPEAU_IO_PERF_COUNTERS_DATA@@@Z @ 0x140176670 (-IoPerfFreeCountersData@@YAXPEAU_IO_PERF_COUNTERS_DATA@@@Z.c)
 */

unsigned __int8 __fastcall IoPerfInitializeCountersData(
        struct _IO_PERF_ENTITY_DATA *a1,
        unsigned __int16 a2,
        enum _POOL_TYPE a3)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned int v6; // eax
  POOL_TYPE v7; // esi

  v4 = ((unsigned __int64)a2 << 7) + *((_QWORD *)a1 + 1);
  v5 = IoPerfGlobalContext + 48LL * a2;
  v6 = *(_DWORD *)(v5 + 12);
  if ( v6 && *(_DWORD *)(v5 + 8) )
  {
    *(_QWORD *)v4 = ExAllocatePoolWithTag((POOL_TYPE)1540, v6, Tag);
    *(_QWORD *)(v4 + 8) = ExAllocatePoolWithTag(
                            (POOL_TYPE)1540,
                            (unsigned __int64)(unsigned int)dword_1400989DC << 6,
                            Tag);
    v7 = a3 | 0x400;
    *(_QWORD *)(v4 + 32) = ExAllocatePoolWithTag(v7, *(unsigned int *)(v5 + 8), Tag);
    *(_QWORD *)(v4 + 48) = ExAllocatePoolWithTag(v7, *(unsigned int *)(v5 + 8), Tag);
    *(_QWORD *)(v4 + 64) = ExAllocatePoolWithTag(v7, *(unsigned int *)(v5 + 8), Tag);
    if ( *(_QWORD *)v4 && *(_QWORD *)(v4 + 8) && *(_QWORD *)(v4 + 32) && *(_QWORD *)(v4 + 48) && *(_QWORD *)(v4 + 64) )
    {
      *(_QWORD *)(v4 + 16) = v5;
      *(_DWORD *)(v4 + 24) = dword_1400989DC;
      return 1;
    }
    IoPerfFreeCountersData((struct _IO_PERF_COUNTERS_DATA *)v4);
  }
  return 0;
}
