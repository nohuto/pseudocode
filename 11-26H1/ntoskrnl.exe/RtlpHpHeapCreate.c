/*
 * XREFs of RtlpHpHeapCreate
 * Callers:
 *     ExCreateHeap
 *     ExpPoolHeapCreate
 *     RtlpHpMetadataHeapCreate
 * Callees:
 *     CmSiRWLockInitialize
 *     HalQueryMaximumProcessorCount
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapDestroy
 *     RtlpHpInitializeLock
 *     RtlpHpLfhContextEnable
 *     RtlpHpLfhContextInitialize
 *     RtlpHpLfhContextStart
 *     RtlpHpPgContextInitialize
 *     RtlpHpRegisterEnvironment
 *     RtlpHpSegContextInitialize
 *     RtlpHpSegContextReserve
 *     RtlpHpVsContextInitialize
 *     RtlpHpVsContextStart
 *     RtlpLogHeapCreateEvent
 */

unsigned __int64 __fastcall RtlpHpHeapCreate(int a1, __int64 a2, __int64 a3, char *a4)
{
  int MaximumProcessorCount; // esi
  signed __int32 v7; // eax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  __int128 v10; // xmm0
  char v11; // cl
  char v12; // bl
  int v13; // edx
  int v14; // edx
  __int64 v15; // r9
  __int64 v16; // rbx
  int v18; // [rsp+20h] [rbp-69h]
  __int128 v19; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-29h] BYREF
  int v21; // [rsp+68h] [rbp-21h]
  int v22; // [rsp+6Ch] [rbp-1Dh]
  __int64 (__fastcall *v23)(); // [rsp+70h] [rbp-19h]
  __int64 (__fastcall *v24)(__int64, __int64); // [rsp+78h] [rbp-11h]
  __int64 (__fastcall *v25)(__int64, __int64, unsigned int, _DWORD *); // [rsp+80h] [rbp-9h]
  __int64 (__fastcall *v26)(__int64, __int64, unsigned int); // [rsp+88h] [rbp-1h]
  __int128 v27; // [rsp+90h] [rbp+7h]
  unsigned __int64 v28; // [rsp+A0h] [rbp+17h]
  int v29; // [rsp+F8h] [rbp+6Fh]

  if ( (int)RtlpHpRegisterEnvironment(a4, 1) < 0 )
  {
    return 0LL;
  }
  MaximumProcessorCount = dword_140E67FE8;
  if ( !dword_140E67FE8 )
  {
    MaximumProcessorCount = HalQueryMaximumProcessorCount();
    if ( !MaximumProcessorCount )
    {
      MaximumProcessorCount = 1;
    }
    v7 = _InterlockedCompareExchange(&dword_140E67FE8, MaximumProcessorCount, 0);
    if ( v7 )
    {
      MaximumProcessorCount = v7;
    }
  }
  if ( (a1 & 0x2000000) != 0 )
  {
    MaximumProcessorCount = 1;
  }
  v19 = *(_OWORD *)a4;
  v8 = RtlpHpHeapAllocate(a1, MaximumProcessorCount, &v19);
  v9 = v8;
  if ( !v8 )
  {
    RtlpHpRegisterEnvironment(a4, 0);
    return 0LL;
  }
  v10 = *(_OWORD *)a4;
  *(_DWORD *)(v8 + 16) = -571548178;
  *(_DWORD *)(v8 + 20) = a1;
  *(_OWORD *)v8 = v10;
  v29 = *a4 & 1;
  RtlpHpInitializeLock((_QWORD *)(v8 + 272), v29);
  v11 = 0;
  if ( (unsigned __int8)(a4[1] - 2) <= 2u )
  {
    v11 = 16;
  }
  v12 = v11 | 4;
  v19 = v10;
  if ( (a1 & 0x4000000) == 0 )
  {
    v12 = v11;
  }
  RtlpHpSegContextInitialize(
    (__int64 *)(v9 + 320),
    0x100000u,
    v9,
    v9 + 960,
    v9 + 704,
    v9 + 800,
    v9 + 128,
    v9 + 168,
    &v19,
    v12);
  v19 = *(_OWORD *)a4;
  RtlpHpSegContextInitialize((__int64 *)(v9 + 512), 0x1000000u, v9, 0LL, 0LL, 0LL, v9 + 128, v9 + 184, &v19, v12);
  RtlpHpInitializeLock((_QWORD *)(v9 + 64), v29);
  *(_QWORD *)(v9 + 72) = 0LL;
  *(_QWORD *)(v9 + 80) = 0LL;
  RtlpHpInitializeLock((_QWORD *)(v9 + 232), v13);
  if ( (*(_DWORD *)(v9 + 20) & 0x20000000) != 0 )
  {
    *(_DWORD *)(v9 + 24) = 0;
    _InterlockedAnd((volatile signed __int32 *)(v9 + 20), 0xFFFFFFDF);
  }
  v22 = 0;
  v21 = v14;
  v28 = v9 + 128;
  v20 = v9 + 320;
  v23 = (__int64 (__fastcall *)())RtlpHpSegVsAllocate;
  v24 = RtlpHpSegSuballocatorFree;
  v25 = RtlpHpSegSuballocatorCommit;
  v26 = RtlpHpSegSuballocatorDecommit;
  *((_QWORD *)&v27 + 1) = 0LL;
  *(_QWORD *)&v27 = RtlpHpSegLfhExtendContext;
  RtlpHpVsContextInitialize(v9 + 704, (__int64)&v20, MaximumProcessorCount, 0, &unk_140E6C31C);
  v23 = (__int64 (__fastcall *)())RtlpHpSegLfhAllocate;
  v24 = RtlpHpSegSuballocatorFree;
  v25 = RtlpHpSegSuballocatorCommit;
  v26 = RtlpHpSegSuballocatorDecommit;
  *(_QWORD *)&v27 = RtlpHpSegLfhExtendContext;
  *((_QWORD *)&v27 + 1) = RtlpHpSegTlsCleanup;
  RtlpHpLfhContextInitialize(v9 + 960, (__int64)&v20, MaximumProcessorCount);
  v15 = *(unsigned int *)(v9 + 336);
  v23 = RtlpHpSegPgAllocate;
  v24 = RtlpHpSegSuballocatorFree;
  v25 = RtlpHpSegSuballocatorCommit;
  v27 = 0LL;
  v26 = RtlpHpSegSuballocatorDecommit;
  v18 = (unsigned __int8)a4[1];
  v19 = *(_OWORD *)a4;
  RtlpHpPgContextInitialize(v9 + 800, (__int64)&v20, &v19, v15, v18, byte_140E6C31D, v9);
  CmSiRWLockInitialize((PRTL_RUN_ONCE)(v9 + 112));
  if ( (int)RtlpHpLfhContextStart(v9 + 960) >= 0
    && (int)RtlpHpVsContextStart(v9 + 704) >= 0
    && ((a1 & 0x400000) != 0 || (int)RtlpHpLfhContextEnable(v9 + 960, &dword_140E6C318) >= 0)
    && (int)RtlpHpSegContextReserve((_BYTE *)(v9 + 320), 0LL, 0LL) >= 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v9 + 20), 0xFFFFFF7F);
    if ( (*(_DWORD *)(v9 + 20) & 0x80u) != 0 )
    {
      RtlpLogHeapCreateEvent(v9, a1, *(_QWORD *)(v9 + 256) - v9, *(_QWORD *)(v9 + 248) - v9);
    }
    return v9;
  }
  else
  {
    v16 = 0LL;
    RtlpHpHeapDestroy(v9);
  }
  return v16;
}
