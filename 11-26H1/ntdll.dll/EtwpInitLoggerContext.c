/*
 * XREFs of EtwpInitLoggerContext
 * Callers:
 *     EtwpStartUmLogger
 * Callees:
 *     EtwpAddInstanceIdToLogFileName
 *     EtwpFillProcessorStreamIndexMap
 *     EtwpFreeStreamIndexMap
 *     NtClose
 *     RtlAllocateHeap_0
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlFreeHeap_0
 *     RtlGetMultiTimePrecise
 *     RtlGetSystemTimePrecise
 *     RtlInitializeCriticalSectionEx
 *     RtlQueryPerformanceCounter
 *     ZwCreateEvent
 */

char *__fastcall EtwpInitLoggerContext(__int64 a1, int a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  unsigned __int16 v5; // r14
  unsigned __int16 v9; // r8
  __int64 i; // rdx
  ULONGLONG SystemTimePrecise; // rax
  bool v12; // zf
  LARGE_INTEGER v13; // r13
  char *Heap_0; // rbx
  PVOID v15; // rax
  PVOID v16; // rax
  unsigned int v17; // eax
  int v18; // eax
  void *v19; // rax
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  char *result; // rax
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // r8
  void *v27; // r8
  unsigned int j; // r8d
  _UNICODE_STRING v29; // [rsp+30h] [rbp-30h] BYREF
  __int128 v30; // [rsp+40h] [rbp-20h] BYREF
  ULONGLONG v31; // [rsp+50h] [rbp-10h]
  LARGE_INTEGER PerformanceCounter; // [rsp+A0h] [rbp+40h] BYREF
  int v33; // [rsp+A8h] [rbp+48h]
  int v34; // [rsp+B0h] [rbp+50h] BYREF
  ULONGLONG v35; // [rsp+B8h] [rbp+58h]

  v33 = a2;
  v5 = 1;
  v29 = 0LL;
  if ( a4 )
  {
    v9 = 0;
    v5 = 0;
    for ( i = 0LL; (unsigned int)i < a5; i = ((*(unsigned __int16 *)(a4 + i + 4) + 7) & 0xFFFFFFF8) + (unsigned int)i )
    {
      ++v5;
      v9 += *(_WORD *)(a4 + i + 44);
    }
    a3 = v9;
  }
  v31 = 0LL;
  v34 = 0;
  v30 = 0LL;
  RtlGetMultiTimePrecise((LARGE_INTEGER *)&v30, 5, &v34);
  if ( (v34 & 4) != 0 )
  {
    SystemTimePrecise = v31;
  }
  else
  {
    SystemTimePrecise = RtlGetSystemTimePrecise();
  }
  v12 = *(_DWORD *)(a1 + 40) == 2;
  v35 = SystemTimePrecise;
  if ( v12 )
  {
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a1 + 40) == 3 )
  {
    SystemTimePrecise = __rdtsc();
LABEL_8:
    v13.QuadPart = SystemTimePrecise;
    goto LABEL_9;
  }
  if ( (v34 & 1) != 0 )
  {
    v13.QuadPart = v30;
  }
  else
  {
    PerformanceCounter.QuadPart = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    v13 = PerformanceCounter;
  }
LABEL_9:
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 8 * a3 + 568);
  if ( Heap_0 )
  {
    v15 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 4 * a3);
    *((_QWORD *)Heap_0 + 67) = v15;
    if ( v15 )
    {
      if ( a4 )
      {
        if ( (unsigned int)EtwpFillProcessorStreamIndexMap((__int64)Heap_0, v5, a4, a5) )
        {
          goto LABEL_32;
        }
        v16 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 12LL * v5);
        *((_QWORD *)Heap_0 + 62) = v16;
        if ( !v16 )
        {
          goto LABEL_32;
        }
      }
      else
      {
        for ( j = 0; j < a3; ++j )
        {
          *(_WORD *)(*((_QWORD *)Heap_0 + 67) + 4LL * j) = 0;
          *(_WORD *)(*((_QWORD *)Heap_0 + 67) + 4LL * j + 2) = j;
        }
      }
      v17 = *(_DWORD *)(a1 + 48);
      if ( v17 )
      {
        if ( v17 > 0x4000 )
        {
          *(_DWORD *)(a1 + 48) = 0x4000;
          v17 = 0x4000;
        }
        v18 = v17 << 10;
      }
      else
      {
        v18 = 4096;
      }
      *((_DWORD *)Heap_0 + 48) = v18;
      if ( RtlCreateUnicodeString((PUNICODE_STRING)(Heap_0 + 136), *(PCWSTR *)(a1 + 152))
        && !(unsigned int)EtwpAddInstanceIdToLogFileName(a1, *(_DWORD *)(a1 + 96), &v29) )
      {
        if ( (*(_DWORD *)(a1 + 64) & 0x4000) != 0 )
        {
          v19 = &EtwpGlobalSequence;
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 64) & 0x8000) == 0 )
          {
LABEL_21:
            v20 = v33;
            v21 = 2048;
            *((_DWORD *)Heap_0 + 77) = 2048;
            *((_DWORD *)Heap_0 + 5) = v20;
            *((_DWORD *)Heap_0 + 47) = a3;
            v22 = *(_DWORD *)(a1 + 64);
            if ( (v22 & 0x400) != 0 )
            {
              v21 = 3072;
            }
            else
            {
              if ( (v22 & 2) != 0 )
              {
                v21 = 2050;
              }
              else
              {
                if ( (v22 & 8) != 0 )
                {
                  v21 = 2056;
                  *(_UNICODE_STRING *)(Heap_0 + 168) = v29;
                  goto LABEL_27;
                }
                if ( (v22 & 1) == 0 )
                {
LABEL_28:
                  *((_DWORD *)Heap_0 + 77) = v21 | *(_DWORD *)(a1 + 64) & 0x34133024;
                  *((_DWORD *)Heap_0 + 94) = *(_DWORD *)(a1 + 108);
                  *((_DWORD *)Heap_0 + 53) = *((_DWORD *)Heap_0 + 52);
                  *(_OWORD *)(Heap_0 + 44) = *(_OWORD *)(a1 + 24);
                  *((_DWORD *)Heap_0 + 76) = *(_DWORD *)(a1 + 60);
                  *((_DWORD *)Heap_0 + 50) = *(_DWORD *)(a1 + 56);
                  *((_DWORD *)Heap_0 + 51) = *(_DWORD *)(a1 + 52);
                  *((_QWORD *)Heap_0 + 28) = Heap_0 + 216;
                  *((_QWORD *)Heap_0 + 27) = Heap_0 + 216;
                  *((_QWORD *)Heap_0 + 31) = 0LL;
                  *((_QWORD *)Heap_0 + 29) = Heap_0 + 248;
                  *((_QWORD *)Heap_0 + 30) = Heap_0 + 248;
                  *((_QWORD *)Heap_0 + 34) = 0LL;
                  *((_QWORD *)Heap_0 + 32) = Heap_0 + 272;
                  *((_QWORD *)Heap_0 + 33) = Heap_0 + 272;
                  *((_QWORD *)Heap_0 + 37) = 0LL;
                  *((_QWORD *)Heap_0 + 35) = Heap_0 + 296;
                  *((_QWORD *)Heap_0 + 36) = Heap_0 + 296;
                  *((_QWORD *)Heap_0 + 57) = Heap_0 + 448;
                  *((_QWORD *)Heap_0 + 56) = Heap_0 + 448;
                  *((_QWORD *)Heap_0 + 59) = Heap_0 + 464;
                  *((_QWORD *)Heap_0 + 58) = Heap_0 + 464;
                  *((_DWORD *)Heap_0 + 4) = *(_DWORD *)(a1 + 40);
                  *((_DWORD *)Heap_0 + 15) = *(_DWORD *)(a1 + 96);
                  *((_DWORD *)Heap_0 + 88) = *(_DWORD *)(a1 + 76);
                  if ( ZwCreateEvent((PHANDLE)Heap_0 + 14, 0x1F0003u, 0LL, SynchronizationEvent, 0) >= 0
                    && ZwCreateEvent((PHANDLE)Heap_0 + 15, 0x1F0003u, 0LL, SynchronizationEvent, 0) >= 0 )
                  {
                    RtlInitializeCriticalSectionEx((PRTL_CRITICAL_SECTION)(Heap_0 + 72), 0, 0);
                    *(_QWORD *)Heap_0 = v35;
                    result = Heap_0;
                    *((_QWORD *)Heap_0 + 8) = 0LL;
                    *((LARGE_INTEGER *)Heap_0 + 1) = v13;
                    *((_DWORD *)Heap_0 + 78) = 1;
                    return result;
                  }
                  goto LABEL_32;
                }
                v21 = 2049;
              }
              *(_UNICODE_STRING *)(Heap_0 + 152) = v29;
            }
LABEL_27:
            *((_DWORD *)Heap_0 + 77) = v21;
            goto LABEL_28;
          }
          v19 = Heap_0 + 392;
        }
        *((_QWORD *)Heap_0 + 48) = v19;
        goto LABEL_21;
      }
    }
LABEL_32:
    v24 = (void *)*((_QWORD *)Heap_0 + 15);
    if ( v24 )
    {
      NtClose(v24);
      *((_QWORD *)Heap_0 + 15) = 0LL;
    }
    v25 = (void *)*((_QWORD *)Heap_0 + 14);
    if ( v25 )
    {
      NtClose(v25);
      *((_QWORD *)Heap_0 + 14) = 0LL;
    }
    v26 = (void *)*((_QWORD *)Heap_0 + 62);
    if ( v26 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v26);
    }
    v27 = (void *)*((_QWORD *)Heap_0 + 67);
    if ( v27 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v27);
    }
    EtwpFreeStreamIndexMap((__int64)Heap_0);
    RtlFreeAnsiString((PUNICODE_STRING)(Heap_0 + 136));
    RtlFreeAnsiString((PUNICODE_STRING)(Heap_0 + 152));
    RtlFreeAnsiString((PUNICODE_STRING)(Heap_0 + 168));
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  return 0LL;
}
