/*
 * XREFs of IoPerfInitialize @ 0x1402E06E0
 * Callers:
 *     NtfsInitializeIoPerf @ 0x1402E0090 (NtfsInitializeIoPerf.c)
 * Callees:
 *     ?IoPerfCleanupLatencyInfo@@YAXXZ @ 0x14011E20C (-IoPerfCleanupLatencyInfo@@YAXXZ.c)
 *     IoPerfRegistryUpdateConfig @ 0x14011E250 (IoPerfRegistryUpdateConfig.c)
 *     ?IoPerfInitializeBucketsInfo@@YAPEAU_IO_PERF_BUCKETS_INFO@@PEBHG@Z @ 0x1402E03DC (-IoPerfInitializeBucketsInfo@@YAPEAU_IO_PERF_BUCKETS_INFO@@PEBHG@Z.c)
 *     ?IoPerfInitializeLatencyInfo@@YAXPEB_JG@Z @ 0x1402E0508 (-IoPerfInitializeLatencyInfo@@YAXPEB_JG@Z.c)
 *     ?IoPerfInitializeSleepDetection@@YAXXZ @ 0x1402E05B4 (-IoPerfInitializeSleepDetection@@YAXXZ.c)
 *     ?IoPerfValidateConfig@@YAEPEBU_IO_PERF_IO_TYPE_CONFIG@@GPEB_JGPEBHG@Z @ 0x1402E0648 (-IoPerfValidateConfig@@YAEPEBU_IO_PERF_IO_TYPE_CONFIG@@GPEB_JGPEBHG@Z.c)
 */

void __fastcall IoPerfInitialize(
        const struct _IO_PERF_IO_TYPE_CONFIG *a1,
        __int64 a2,
        const __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        __int64 a9,
        __int64 a10,
        int a11)
{
  unsigned int v11; // edi
  const __int64 *v12; // rcx
  __int64 v13; // rax
  ULONG ActiveProcessorCount; // eax
  const int *v15; // rcx
  unsigned __int16 v16; // si
  struct _IO_PERF_BUCKETS_INFO *v17; // rax
  void *v18; // rcx
  void *v19; // rcx

  qword_140098A18 = MEMORY[0xFFFFF780000002E8];
  byte_140098A21 = MEMORY[0xFFFFF780000003C6] != 0;
  v11 = 0;
  if ( !IoPerfValidateConfig(a1, a2, a3) )
  {
    dword_140098A24 = 3;
LABEL_22:
    byte_140098A22 = 1;
    return;
  }
  if ( byte_140098A20 || IoPerfRegistryConfig )
  {
    dword_140098A24 = 1;
    goto LABEL_22;
  }
  if ( MEMORY[0xFFFFF780000002E8] < 0x20000u )
  {
    dword_140098A24 = 4;
    goto LABEL_22;
  }
  if ( a8 && !MEMORY[0xFFFFF780000003C6] )
  {
    dword_140098A24 = 2;
    goto LABEL_22;
  }
  IoPerfGlobalContext = (__int64)ExAllocatePoolWithTag((POOL_TYPE)1540, 0x5A0uLL, 0x4F49744Eu);
  qword_1400989C8 = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(a11 | 0x400), 0x78uLL, 0x4F49744Eu);
  IoPerfInitializeLatencyInfo(v12);
  if ( IoPerfGlobalContext && (v13 = qword_1400989C8) != 0 )
  {
    *(_OWORD *)qword_1400989C8 = xmmword_14006D780;
    *(_OWORD *)(v13 + 16) = xmmword_14006D790;
    *(_OWORD *)(v13 + 32) = xmmword_14006D7A0;
    *(_OWORD *)(v13 + 48) = xmmword_14006D7B0;
    *(_OWORD *)(v13 + 64) = xmmword_14006D7C0;
    *(_OWORD *)(v13 + 80) = xmmword_14006D7D0;
    *(_OWORD *)(v13 + 96) = xmmword_14006D7E0;
    *(_QWORD *)(v13 + 112) = 0LL;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    dword_1400989D8 = 327710;
    dword_1400989DC = ActiveProcessorCount;
    dword_1400989F4 = 0;
    qword_1400989D0 = (__int64)&NtfsIoTypeStringMap;
    Tag = 1330213966;
    ExInitializeResourceLite(&stru_140098A30);
    v16 = 0;
    qword_140098AA8 = (__int64)&qword_140098AA0;
    qword_140098AA0 = (__int64)&qword_140098AA0;
    qword_140098AB8 = (__int64)&qword_140098AB0;
    qword_140098AB0 = (__int64)&qword_140098AB0;
    byte_140098A98 = 1;
    do
    {
      v17 = IoPerfInitializeBucketsInfo(v15, v16++);
      v11 += *((_DWORD *)v17 + 3);
    }
    while ( v16 < 0x1Eu );
    if ( (unsigned int)NumberOfBytes <= v11 )
      LODWORD(NumberOfBytes) = v11;
    qword_140098B30 = 3000000000LL;
    qword_140098B70 = 36000000000LL;
    qword_140098BB0 = 3000000000LL;
    qword_140098B78 = KeQueryUnbiasedInterruptTime();
    qword_140098BB8 = qword_140098B78;
    qword_140098B38 = qword_140098B78;
    byte_140098B99 = 1;
    byte_140098B59 = 1;
    IoPerfInitializeSleepDetection();
    IoPerfRegistryUpdateConfig();
  }
  else
  {
    byte_140098A22 = 1;
    IoPerfCleanupLatencyInfo();
    v18 = (void *)_InterlockedExchange64(&IoPerfGlobalContext, 0LL);
    if ( v18 )
      ExFreePoolWithTag(v18, 0);
    v19 = (void *)_InterlockedExchange64(&qword_1400989C8, 0LL);
    if ( v19 )
      ExFreePoolWithTag(v19, 0);
  }
}
