/*
 * XREFs of NtfsInitializeIoPerfTelemetry @ 0x1C01ED9A0
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C01ED920 (NtfsInitializeTelemetry.c)
 * Callees:
 *     FsLibIsBucketsArrayValid @ 0x1C002473C (FsLibIsBucketsArrayValid.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     FsLibInitializeBucketsInfo @ 0x1C01EDC30 (FsLibInitializeBucketsInfo.c)
 *     FsLibCleanupBucketsInfo @ 0x1C01EF3EC (FsLibCleanupBucketsInfo.c)
 */

char __fastcall NtfsInitializeIoPerfTelemetry(__int64 a1)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v3; // ebx
  char IsBucketsArrayValid; // al
  __int64 *v5; // r13
  char v6; // r15
  unsigned int v7; // r14d
  char v8; // al
  __int64 *v9; // r12
  unsigned int v10; // ebp
  char v11; // al
  unsigned int v12; // esi
  int v13; // esi
  __int64 *Src; // rdx
  int v15; // ebx
  __int64 *v16; // rcx
  int v17; // r14d
  int v18; // ebp
  bool v19; // bl
  char v20; // al
  char v21; // dl
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  char v31; // [rsp+A0h] [rbp+8h]
  char v32; // [rsp+A8h] [rbp+10h]
  __int64 *v33; // [rsp+B0h] [rbp+18h]
  __int64 *v34; // [rsp+B8h] [rbp+20h]

  memset(&TelemetryPerfContext, 0, 0x100uLL);
  qword_1C0070790 = MEMORY[0xFFFFF780000002E8];
  LOBYTE(PerformanceCounter.LowPart) = *(_BYTE *)(a1 + 88);
  byte_1C0070798 = PerformanceCounter.LowPart;
  byte_1C0070799 = MEMORY[0xFFFFF780000003C6] != 0;
  if ( LOBYTE(PerformanceCounter.LowPart) )
    goto LABEL_35;
  if ( MEMORY[0xFFFFF780000002E8] < 0x80000u )
    goto LABEL_35;
  LOBYTE(PerformanceCounter.LowPart) = MEMORY[0xFFFFF780000003C6];
  if ( !MEMORY[0xFFFFF780000003C6] )
    goto LABEL_35;
  v3 = *(_DWORD *)(a1 + 16);
  v34 = *(__int64 **)(a1 + 24);
  IsBucketsArrayValid = FsLibIsBucketsArrayValid(v34, v3);
  v5 = *(__int64 **)(a1 + 48);
  v6 = IsBucketsArrayValid;
  v7 = *(_DWORD *)(a1 + 40);
  v8 = FsLibIsBucketsArrayValid(v5, v7);
  v9 = *(__int64 **)(a1 + 64);
  v10 = *(_DWORD *)(a1 + 56);
  v31 = v8;
  v11 = FsLibIsBucketsArrayValid(v9, v10);
  v12 = *(_DWORD *)a1;
  v32 = v11;
  v33 = *(__int64 **)(a1 + 8);
  if ( FsLibIsBucketsArrayValid(v33, *(_DWORD *)a1) )
  {
    Src = v33;
    v13 = v12 >> 3;
  }
  else
  {
    v13 = 3;
    Src = (__int64 *)&DefaultIoSizeLevels;
  }
  if ( v6 )
  {
    v16 = v34;
    v15 = v3 >> 3;
  }
  else
  {
    v15 = 3;
    v16 = (__int64 *)&DefaultLatencyLevels;
  }
  if ( v31 )
  {
    v17 = v7 >> 3;
  }
  else
  {
    v17 = 3;
    v5 = (__int64 *)&DefaultTrimIoSizeLevels;
  }
  if ( v32 )
  {
    v18 = v10 >> 3;
  }
  else
  {
    v18 = 3;
    v9 = (__int64 *)&DefaultTrimLatencyLevels;
  }
  v19 = (unsigned __int8)FsLibInitializeBucketsInfo(
                           &unk_1C00706F0,
                           Src,
                           v13,
                           v16,
                           v15,
                           NtfsPerformanceFrequency.QuadPart) == 0;
  v20 = FsLibInitializeBucketsInfo(&unk_1C00706A8, v5, v17, v9, v18, NtfsPerformanceFrequency.QuadPart);
  v21 = v19;
  if ( !v20 )
    v21 = 1;
  if ( v21 )
  {
    FsLibCleanupBucketsInfo(&unk_1C00706F0);
    FsLibCleanupBucketsInfo(&unk_1C00706A8);
    LOBYTE(PerformanceCounter.LowPart) = (unsigned __int8)memset(&TelemetryPerfContext, 0, 0x100uLL);
LABEL_35:
    byte_1C007079A = 1;
    return PerformanceCounter.LowPart;
  }
  v22 = *(_QWORD *)(a1 + 80);
  dword_1C0070738 = dword_1C00706AC + dword_1C00706F4;
  qword_1C0070740 = 300 * NtfsPerformanceFrequency.QuadPart;
  if ( (unsigned __int64)(v22 - 1) <= 0x1517F )
    qword_1C0070740 = NtfsPerformanceFrequency.QuadPart * v22;
  v23 = 500LL;
  if ( (unsigned __int64)(*(_QWORD *)(a1 + 32) - 1LL) <= 0x1869F )
    v23 = *(_QWORD *)(a1 + 32);
  v24 = *(_QWORD *)(a1 + 72);
  qword_1C0070730 = v23;
  v25 = 10LL;
  if ( (unsigned __int64)(v24 - 1) <= 0x1869F )
    v25 = v24;
  qword_1C00706E8 = v25;
  v26 = *(void **)(a1 + 8);
  if ( v26 )
  {
    ExFreePoolWithTag(v26, 0);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  v27 = *(void **)(a1 + 24);
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v28 = *(void **)(a1 + 48);
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v29 = *(void **)(a1 + 64);
  if ( v29 )
  {
    ExFreePoolWithTag(v29, 0);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  qword_1C0070748 = PerformanceCounter.QuadPart;
  return PerformanceCounter.LowPart;
}
