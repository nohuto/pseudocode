/*
 * XREFs of RtlpHpHeapCreate
 * Callers:
 *     RtlpCreateHeap
 *     RtlpHpMetadataHeapCreate
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpGetHeapInterceptorIndex
 *     RtlpHeapLogRangeCreate
 *     RtlpHpEnvQueryProcessorCount
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapDestroy
 *     RtlpHpHeapLoggingStateSync
 *     RtlpHpHeapSetInterceptor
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
 *     RtlpQueryPhysicalMemoryPolicy
 */

unsigned __int64 __fastcall RtlpHpHeapCreate(int a1, unsigned __int64 a2, __int64 a3, char *a4)
{
  int ProcessorCount; // esi
  signed __int32 v8; // eax
  volatile signed __int64 *v9; // rax
  char v10; // dl
  unsigned __int64 v11; // rdi
  __int128 v12; // xmm0
  char v13; // cl
  char v14; // bl
  __int64 v15; // r9
  bool v16; // zf
  unsigned __int16 HeapInterceptorIndex; // ax
  __int64 v18; // r9
  __int64 v19; // rbx
  _BYTE *v20; // rcx
  unsigned __int8 *v21; // rcx
  int TraceHandle; // [rsp+20h] [rbp-69h]
  __int128 v24; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int64 v25; // [rsp+60h] [rbp-29h] BYREF
  int v26; // [rsp+68h] [rbp-21h]
  int v27; // [rsp+6Ch] [rbp-1Dh]
  __int64 (__fastcall *v28)(); // [rsp+70h] [rbp-19h]
  __int64 (__fastcall *v29)(); // [rsp+78h] [rbp-11h]
  __int64 (__fastcall *v30)(); // [rsp+80h] [rbp-9h]
  __int64 (__fastcall *v31)(); // [rsp+88h] [rbp-1h]
  __int128 v32; // [rsp+90h] [rbp+7h]
  unsigned __int64 v33; // [rsp+A0h] [rbp+17h]
  int v34; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v35; // [rsp+100h] [rbp+77h]

  v35 = a3;
  v34 = 0;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL || (int)RtlpHpRegisterEnvironment(a4, 1) < 0 )
  {
    return 0LL;
  }
  ProcessorCount = dword_1801C8240;
  if ( !dword_1801C8240 )
  {
    ProcessorCount = RtlpHpEnvQueryProcessorCount();
    v8 = _InterlockedCompareExchange(&dword_1801C8240, ProcessorCount, 0);
    if ( v8 )
    {
      ProcessorCount = v8;
    }
  }
  if ( (int)RtlpQueryPhysicalMemoryPolicy(&v34) >= 0 && v34 <= 10 )
  {
    ProcessorCount = 1;
  }
  if ( (a1 & 0x2000000) != 0 )
  {
    ProcessorCount = 1;
  }
  v24 = *(_OWORD *)a4;
  v9 = RtlpHpHeapAllocate(a1, ProcessorCount, &v24);
  v10 = 0;
  v11 = (unsigned __int64)v9;
  if ( !v9 )
  {
    RtlpHpRegisterEnvironment(a4, 0);
    return 0LL;
  }
  v12 = *(_OWORD *)a4;
  v13 = a4[1];
  *((_QWORD *)v9 + 34) = 0LL;
  *((_DWORD *)v9 + 4) = -571548178;
  *((_DWORD *)v9 + 5) = a1;
  *(_OWORD *)v9 = v12;
  if ( (unsigned __int8)(v13 - 2) <= 2u )
  {
    v10 = 16;
  }
  v14 = v10 | 4;
  v24 = v12;
  if ( (a1 & 0x4000000) == 0 )
  {
    v14 = v10;
  }
  RtlpHpSegContextInitialize(
    (__int64 *)v9 + 40,
    0x100000u,
    (__int64)v9,
    (__int64)(v9 + 120),
    (__int64)(v9 + 88),
    (__int64)(v9 + 100),
    (_WORD)v9 + 128,
    (_WORD)v9 + 168,
    &v24,
    v14);
  v24 = *(_OWORD *)a4;
  RtlpHpSegContextInitialize((__int64 *)(v11 + 512), 0x1000000u, v11, 0LL, 0LL, 0LL, v11 + 128, v11 + 184, &v24, v14);
  v15 = 0LL;
  *(_QWORD *)(v11 + 72) = 0LL;
  *(_QWORD *)(v11 + 80) = 0LL;
  v16 = (*(_DWORD *)(v11 + 20) & 0x20000000) == 0;
  *(_QWORD *)(v11 + 64) = 0LL;
  *(_QWORD *)(v11 + 232) = 0LL;
  if ( !v16 )
  {
    HeapInterceptorIndex = RtlpGetHeapInterceptorIndex((__int64 (__fastcall *)())RtlpStackTraceDatabaseLogPrefix);
    RtlpHpHeapSetInterceptor(v11, HeapInterceptorIndex);
  }
  v33 = v11 + 128;
  v27 = v15;
  v25 = v11 + 320;
  v26 = *a4 & 1;
  v28 = RtlpHpSegVsAllocate;
  v29 = RtlpHpSegSuballocatorFree;
  v30 = RtlpHpSegSuballocatorCommit;
  v31 = RtlpHpSegSuballocatorDecommit;
  *((_QWORD *)&v32 + 1) = 0LL;
  *(_QWORD *)&v32 = RtlpHpSegLfhExtendContext;
  RtlpHpVsContextInitialize(v11 + 704, (__int64)&v25, ProcessorCount, v15, (_BYTE *)&qword_1801C81F8 + 4);
  v28 = RtlpHpSegLfhAllocate;
  v29 = RtlpHpSegSuballocatorFree;
  v30 = RtlpHpSegSuballocatorCommit;
  v31 = RtlpHpSegSuballocatorDecommit;
  *(_QWORD *)&v32 = RtlpHpSegLfhExtendContext;
  *((_QWORD *)&v32 + 1) = RtlpHpSegTlsCleanup;
  RtlpHpLfhContextInitialize(v11 + 960, (__int64)&v25, ProcessorCount);
  v18 = *(unsigned int *)(v11 + 336);
  v28 = RtlpHpSegPgAllocate;
  v29 = RtlpHpSegSuballocatorFree;
  v30 = RtlpHpSegSuballocatorCommit;
  v32 = 0LL;
  v31 = RtlpHpSegSuballocatorDecommit;
  TraceHandle = (unsigned __int8)a4[1];
  v24 = *(_OWORD *)a4;
  RtlpHpPgContextInitialize(v11 + 800, (__int64)&v25, &v24, v18, TraceHandle, (_BYTE *)&qword_1801C81F8 + 5, v11);
  *(_QWORD *)(v11 + 112) = 0LL;
  if ( (int)RtlpHpLfhContextStart(v11 + 960) >= 0
    && (int)RtlpHpVsContextStart(v11 + 704) >= 0
    && ((a1 & 0x400000) != 0 || (int)RtlpHpLfhContextEnable(v11 + 960, (unsigned int *)&qword_1801C81F8) >= 0)
    && (int)RtlpHpSegContextReserve((_BYTE *)(v11 + 320), a2, v35) >= 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v20 = (char *)NtCurrentPeb()->SharedData + 558;
    }
    else
    {
      v20 = (_BYTE *)(&SharedUserData + 904);
    }
    if ( *v20 )
    {
      RtlpHeapLogRangeCreate(v11, *(_QWORD *)(v11 + 256) - v11, a1);
    }
    RtlpHpHeapLoggingStateSync(v11);
    if ( *(char *)(v11 + 20) < 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v21 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v21 = (_BYTE *)(&SharedUserData + 896);
      }
      RtlpLogHeapCreateEvent(v11, a1, *(_QWORD *)(v11 + 256) - v11, *(_QWORD *)(v11 + 248) - v11, (HANDLE)*v21);
    }
    return v11;
  }
  else
  {
    v19 = 0LL;
    RtlpHpHeapDestroy(v11);
  }
  return v19;
}
