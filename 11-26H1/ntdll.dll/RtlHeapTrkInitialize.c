/*
 * XREFs of RtlHeapTrkInitialize
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     NtQueryPerformanceCounter
 *     NtUnmapViewOfSection
 *     RtlAllocateHeap_0
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     RtlpEnumProcessHeaps
 *     RtlpHeapTrkAllocCacheAligned
 *     RtlRandomEx
 *     RtlSetHeapInformation
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall RtlHeapTrkInitialize(void *a1)
{
  NTSTATUS result; // eax
  __int64 v3; // rdi
  PVOID *Heap; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-19h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+58h] [rbp-11h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+60h] [rbp-9h] BYREF
  __int128 v14; // [rsp+68h] [rbp-1h] BYREF
  __int128 v15; // [rsp+78h] [rbp+Fh]
  __int128 v16; // [rsp+88h] [rbp+1Fh]
  int HeapInformation; // [rsp+D0h] [rbp+67h] BYREF
  ULONG Seed; // [rsp+D8h] [rbp+6Fh] BYREF
  PVOID BaseAddress; // [rsp+E0h] [rbp+77h] BYREF
  LARGE_INTEGER v20; // [rsp+E8h] [rbp+7Fh] BYREF

  ViewSize = 0x10000LL;
  PerformanceCounter.QuadPart = 0LL;
  v14 = 0LL;
  BaseAddress = 0LL;
  v15 = 0LL;
  SectionOffset.QuadPart = 0LL;
  v16 = 0LL;
  HeapInformation = 0;
  if ( SectionHandle )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !a1
    || ZwMapViewOfSection(
         a1,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &BaseAddress,
         0LL,
         0LL,
         &SectionOffset,
         &ViewSize,
         ViewShare,
         0,
         4u) < 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *(_QWORD *)BaseAddress < 0x400uLL )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( *((_DWORD *)BaseAddress + 13) > 0x40u
    || *((_DWORD *)BaseAddress + 14) > 2u
    || !*((_QWORD *)BaseAddress + 1)
    || *((_QWORD *)BaseAddress + 1) == -1LL
    || !*((_QWORD *)BaseAddress + 2)
    || *((_QWORD *)BaseAddress + 2) == -1LL
    || !*((_QWORD *)BaseAddress + 3)
    || *((_QWORD *)BaseAddress + 3) == -1LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = NtQueryPerformanceCounter(&PerformanceCounter, &PerformanceFrequency);
  if ( result >= 0 )
  {
    if ( PerformanceFrequency.QuadPart )
    {
      dword_1801C4298 = *((_DWORD *)BaseAddress + 14);
      v20.QuadPart = 0LL;
      NtQueryPerformanceCounter(&v20, 0LL);
      v3 = 0LL;
      Seed = v20.LowPart;
      do
      {
        word_1801C4828[v3++] = RtlRandomEx(&Seed) % 0x1EEF;
      }
      while ( v3 != 8 );
      Heap = RtlpCreateHeap(
               *((_DWORD *)BaseAddress + 13) == 0 ? 2 : 0,
               0LL,
               (unsigned int)(*((_DWORD *)BaseAddress + 13) << 20),
               0LL,
               0LL,
               0LL,
               0);
      HeapHandle = Heap;
      if ( Heap )
      {
        HeapInformation = 2;
        RtlSetHeapInformation(Heap, HeapCompatibilityInformation, &HeapInformation, 4uLL);
        dword_1801C4800 = NtCurrentPeb()->NumberOfProcessors;
        if ( RtlpHeapTrkAllocCacheAligned(
               (void **)&qword_1801C4848,
               (unsigned __int64 *)&qword_1801C4820,
               32,
               (unsigned int)dword_1801C4800) )
        {
          if ( RtlpHeapTrkAllocCacheAligned((void **)&qword_1801C47E8, (unsigned __int64 *)&qword_1801C47F0, 8, 0x10uLL) )
          {
            if ( RtlpHeapTrkAllocCacheAligned(
                   (void **)&qword_1801C4810,
                   (unsigned __int64 *)&qword_1801C47E0,
                   8,
                   0x10uLL) )
            {
              qword_1801C4288 = (__int64)RtlAllocateHeap_0(HeapHandle, 0, 0x1EEF0uLL);
              if ( qword_1801C4288 )
              {
                qword_1801C4290 = (__int64)RtlAllocateHeap_0(HeapHandle, 0, 0x1EEF0uLL);
                v5 = qword_1801C4290;
                if ( qword_1801C4290 )
                {
                  v6 = qword_1801C4288;
                  v7 = 0LL;
                  SectionHandle = a1;
                  dword_1801C420C = 0;
                  do
                  {
                    v8 = v7++;
                    v8 *= 2LL;
                    v9 = (_QWORD *)(v6 + 8 * v8);
                    v9[1] = v9;
                    *v9 = v9;
                    v10 = (_QWORD *)(v5 + 8 * v8);
                    v10[1] = v10;
                    *v10 = v10;
                  }
                  while ( v7 != 7919 );
                  *(_QWORD *)&v14 = RtlpHeapTrkInterceptor;
                  *(_QWORD *)&v16 = 0LL;
                  dword_1801C9FCC = 0;
                  *((_QWORD *)&v16 + 1) = RtlpHeapTrkLeakCallback;
                  *((_QWORD *)&xmmword_1801C9FE0 + 1) = RtlpHeapTrkLeakCallback;
                  *(_QWORD *)&xmmword_1801C9FE0 = 0LL;
                  v15 = 0LL;
                  *((_QWORD *)&v14 + 1) = 0LL;
                  *((_QWORD *)&xmmword_1801C9FD0 + 1) = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
                  LODWORD(xmmword_1801C9FD0) = 0;
                  RtlpEnumProcessHeaps(
                    (__int64 (__fastcall *)(__int64, _QWORD, __int64))RtlpSetHeapDebuggingInformation,
                    (__int64)&v14,
                    0);
                  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
                  return 0;
                }
              }
            }
          }
        }
        RtlDestroyHeap(HeapHandle);
        HeapHandle = 0LL;
        qword_1801C4820 = 0LL;
        qword_1801C4288 = 0LL;
        qword_1801C47E8 = 0LL;
        qword_1801C47F0 = 0LL;
        qword_1801C4290 = 0LL;
        qword_1801C4810 = 0LL;
        qword_1801C47E0 = 0LL;
        if ( BaseAddress )
        {
          NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
        }
        if ( SectionHandle )
        {
          NtClose(SectionHandle);
          SectionHandle = 0LL;
        }
      }
    }
    return STATUS_UNSUCCESSFUL;
  }
  return result;
}
