/*
 * XREFs of ?IoPerfPcwEnumerateInstances@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x140244F4C
 * Callers:
 *     IoPerfPcwBucketizedPerfCounterSetCallback @ 0x14024B000 (IoPerfPcwBucketizedPerfCounterSetCallback.c)
 * Callees:
 *     ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140245064 (-IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

__int64 __fastcall IoPerfPcwEnumerateInstances(struct _PCW_MASK_INFORMATION *a1)
{
  NTSTATUS v2; // edi
  __int64 i; // rsi
  unsigned __int16 j; // bx

  v2 = 0;
  ExAcquireResourceExclusiveLite(&stru_140098A30, 1u);
  for ( i = qword_140098AA0; (__int64 *)i != &qword_140098AA0; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i - 120) )
    {
      v2 = IoPerfPcwBuildInstancesForEntity((struct _IO_PERF_ENTITY_DATA *)(i - 120));
      if ( v2 >= 0 )
      {
        if ( *(_BYTE *)(i + 40) )
        {
          for ( j = 0; j < (unsigned __int16)dword_1400989D8; ++j )
          {
            v2 = PcwAddInstance(
                   a1->Buffer,
                   (PCUNICODE_STRING)(456LL * j + *(_QWORD *)(i + 16) + 8LL),
                   *(_DWORD *)(456LL * j + *(_QWORD *)(i + 16)),
                   1u,
                   (PPCW_DATA)(456LL * j + *(_QWORD *)(i + 16) + 24LL));
            if ( v2 < 0 )
              goto LABEL_12;
          }
        }
      }
    }
  }
LABEL_12:
  ExReleaseResourceLite(&stru_140098A30);
  return (unsigned int)v2;
}
