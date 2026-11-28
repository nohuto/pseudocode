/*
 * XREFs of IoPerfSummarizeEntityData @ 0x1401C554C
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x1401C2330 (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1401C5780 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1401C5BF0 (-IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void __fastcall IoPerfSummarizeEntityData(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  unsigned __int16 i; // bp
  __int64 v5; // r14
  unsigned __int64 v6; // rbx

  IoPerfSnapshotEntityCounters((struct _IO_PERF_ENTITY_DATA *)a1);
  qword_140098B40 = qword_140098B18 - *(_QWORD *)(a1 + 64);
  qword_140098B50 = qword_140098B18;
  v2 = (qword_140098B40 / 0xAuLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  qword_140098B48 = (v2 + ((qword_140098B40 / 0xAuLL - v2) >> 1)) >> 9;
  qword_140098B80 = qword_140098B18 - *(_QWORD *)(a1 + 72);
  qword_140098B90 = qword_140098B18;
  v3 = (qword_140098B80 / 0xAuLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  qword_140098B88 = (v3 + ((qword_140098B80 / 0xAuLL - v3) >> 1)) >> 9;
  qword_140098BC0 = qword_140098B18 - *(_QWORD *)(a1 + 80);
  qword_140098BD0 = qword_140098B18;
  qword_140098BC8 = qword_140098BC0 / 0xAuLL / 0x3E8;
  if ( byte_140098B58 )
    *(_QWORD *)(a1 + 64) = qword_140098B18;
  if ( byte_140098B98 )
    *(_QWORD *)(a1 + 72) = qword_140098B18;
  if ( byte_140098BD8 )
    *(_QWORD *)(a1 + 80) = qword_140098B18;
  for ( i = 0; i < (unsigned __int16)dword_1400989D8; ++i )
  {
    v5 = 448LL * i;
    if ( byte_140098B58 )
      IoPerfSummarizeIoTypeData(
        (struct _IO_PERF_IO_TYPE_SUMMARY *)(v5 + qword_140098B28),
        *(const void **)(qword_140098B08 + 8LL * i),
        *(void **)(*(_QWORD *)(a1 + 8) + ((unsigned __int64)i << 7) + 32),
        *(const struct _IO_PERF_BUCKETS_INFO **)(*(_QWORD *)(a1 + 8) + ((unsigned __int64)i << 7) + 16));
    v6 = (unsigned __int64)i << 7;
    if ( byte_140098B98 )
      IoPerfSummarizeIoTypeData(
        (struct _IO_PERF_IO_TYPE_SUMMARY *)(v5 + qword_140098B68),
        *(const void **)(qword_140098B08 + 8LL * i),
        *(void **)(*(_QWORD *)(a1 + 8) + v6 + 48),
        *(const struct _IO_PERF_BUCKETS_INFO **)(*(_QWORD *)(a1 + 8) + v6 + 16));
    if ( byte_140098BD8 )
      IoPerfSummarizeIoTypeData(
        (struct _IO_PERF_IO_TYPE_SUMMARY *)(v5 + qword_140098BA8),
        *(const void **)(qword_140098B08 + 8LL * i),
        *(void **)(*(_QWORD *)(a1 + 8) + v6 + 64),
        *(const struct _IO_PERF_BUCKETS_INFO **)(*(_QWORD *)(a1 + 8) + v6 + 16));
  }
}
