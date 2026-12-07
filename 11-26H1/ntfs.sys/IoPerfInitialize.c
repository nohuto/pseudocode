/*
 * XREFs of IoPerfInitialize
 * Callers:
 *     NtfsInitializeIoPerf
 * Callees:
 *     ?IoPerfCleanupLatencyInfo@@YAXXZ
 *     ?IoPerfInitializeBucketsInfo@@YAPEAU_IO_PERF_BUCKETS_INFO@@PEBHG@Z
 *     ?IoPerfInitializeLatencyInfo@@YAXPEB_JG@Z
 *     ?IoPerfInitializeSleepDetection@@YAXXZ
 *     ?IoPerfValidateConfig@@YAEPEBU_IO_PERF_IO_TYPE_CONFIG@@GPEB_JGPEBHG@Z
 *     IoPerfRegistryUpdateConfig
 */

void __fastcall IoPerfInitialize(
        const struct _IO_PERF_IO_TYPE_CONFIG *a1,
        __int64 a2,
        const __int64 *a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        char a8,
        int a9,
        int a10,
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

  qword_140098A18 = SharedUserData.NumberOfPhysicalPages;
  HIBYTE(word_140098A20) = SharedUserData.QpcBypassEnabled != 0;
  v11 = 0;
  if ( !IoPerfValidateConfig(a1, a2, a3) )
  {
    dword_140098A24 = 3;
LABEL_22:
    byte_140098A22 = 1;
    return;
  }
  if ( (_BYTE)word_140098A20 || IoPerfRegistryConfig )
  {
    dword_140098A24 = 1;
    goto LABEL_22;
  }
  if ( SharedUserData.NumberOfPhysicalPages < 0x20000 )
  {
    dword_140098A24 = 4;
    goto LABEL_22;
  }
  if ( a8 && !SharedUserData.QpcBypassEnabled )
  {
    dword_140098A24 = 2;
    goto LABEL_22;
  }
  IoPerfGlobalContext = (__int64)ExAllocatePoolWithTag(NonPagedPoolNxCacheAligned|0x400, 0x5A0uLL, 'OItN');
  qword_1400989C8 = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(a11 | 0x400), 0x78uLL, 'OItN');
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
    if ( (unsigned int)dword_140098BE0 <= v11 )
    {
      LODWORD(dword_140098BE0) = v11;
    }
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
    {
      ExFreePoolWithTag(v18, 0);
    }
    v19 = (void *)_InterlockedExchange64(&qword_1400989C8, 0LL);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
  }
}
