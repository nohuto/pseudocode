/*
 * XREFs of ?IoPerfPcwCollectAllInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14024B0D8
 * Callers:
 *     ?IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x14024B080 (-IoPerfPcwCollectData@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 * Callees:
 *     ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140245064 (-IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z @ 0x14024B1E8 (-IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z.c)
 */

NTSTATUS __fastcall IoPerfPcwCollectAllInstances(struct _PCW_MASK_INFORMATION *a1)
{
  unsigned __int16 v1; // r15
  __int64 *v2; // r14
  signed int v3; // edx
  __int64 *v5; // rsi
  unsigned __int16 i; // bp
  __int64 v7; // rbx
  __int64 v8; // rdi
  NTSTATUS result; // eax

  v1 = dword_1400989D8;
  v2 = (__int64 *)qword_140098AA0;
  v3 = 0;
  while ( v2 != &qword_140098AA0 )
  {
    v5 = v2 - 15;
    if ( *((_BYTE *)v2 - 120) )
    {
      if ( *((_BYTE *)v5 + 160)
        || (v3 = IoPerfPcwBuildInstancesForEntity((struct _IO_PERF_ENTITY_DATA *)(v2 - 15)), v3 >= 0)
        && *((_BYTE *)v5 + 160) )
      {
        for ( i = 0; i < v1; ++i )
        {
          v7 = v5[17];
          v8 = 456LL * i;
          IoPerfPcwGetIoTypeCounters(
            (struct _IO_PERF_ENTITY_DATA *)(v2 - 15),
            i,
            (struct _IO_PERF_PCW_BUCKETIZED_DATA *)(v8 + v7 + 40));
          result = PcwAddInstance(
                     a1->Buffer,
                     (PCUNICODE_STRING)(v8 + v7 + 8),
                     *(_DWORD *)(v8 + v7),
                     1u,
                     (PPCW_DATA)(v8 + v7 + 24));
          v3 = result;
          if ( result < 0 )
            return result;
        }
      }
    }
    v2 = (__int64 *)*v2;
  }
  return v3;
}
