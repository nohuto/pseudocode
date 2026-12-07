/*
 * XREFs of RtlpValidateHeap
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugDestroyHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlDebugWalkHeap
 *     RtlDebugZeroHeap
 *     RtlValidateHeap
 * Callees:
 *     DbgPrint
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCheckBusyBlockTail
 *     RtlpSecMemFreeVirtualMemory
 *     RtlpValidateHeapHeaders
 *     RtlpValidateHeapSegment
 *     ZwAllocateVirtualMemory
 */

char __fastcall RtlpValidateHeap(__int64 a1, char a2)
{
  __int64 *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v9; // rcx
  int v10; // r13d
  __int64 *v11; // rdi
  unsigned __int16 v12; // r12
  __int64 *v13; // rsi
  char v14; // al
  char *v15; // r15
  __int64 *i; // rdi
  _QWORD *v17; // rdi
  int v18; // edi
  __int64 v19; // rdi
  __int64 v20; // rdi
  unsigned __int16 k; // si
  char *v22; // rbx
  unsigned __int16 j; // si
  __int16 v24; // ax
  unsigned __int16 v25; // ax
  __int64 v26; // [rsp+40h] [rbp-10h] BYREF
  __int64 v27; // [rsp+48h] [rbp-8h] BYREF
  int v28; // [rsp+90h] [rbp+40h] BYREF
  PVOID BaseAddress; // [rsp+A0h] [rbp+50h] BYREF
  ULONG_PTR RegionSize; // [rsp+A8h] [rbp+58h] BYREF

  v26 = a1;
  RegionSize = 0LL;
  BaseAddress = 0LL;
  if ( RtlpValidateHeapHeaders((PVOID *)a1, 0) )
  {
    v7 = 1LL;
    if ( a2 || (*(_DWORD *)(a1 + 112) & 0x20000000) != 0 )
    {
      v10 = 0;
      v11 = *(__int64 **)(a1 + 336);
      v12 = 0;
      while ( (__int64 *)(a1 + 336) != v11 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          *((_DWORD *)v11 - 2) ^= *(_DWORD *)(a1 + 136);
          if ( *((_BYTE *)v11 - 5) != (*((_BYTE *)v11 - 8) ^ (unsigned __int8)(*((_BYTE *)v11 - 7) ^ *((_BYTE *)v11 - 6))) )
          {
            RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(v11 - 2));
            v7 = 1LL;
          }
        }
        v6 = *v11;
        v13 = v11 - 1;
        RegionSize = *((unsigned __int16 *)v11 - 4);
        v14 = *((_BYTE *)v11 - 6);
        v26 = (__int64)(v11 - 2);
        if ( (v14 & 1) != 0 )
        {
          if ( NtCurrentPeb()->Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
          }
          else
          {
            DbgPrint("HEAP: ", v4, v6);
          }
          DbgPrint("dedicated (%04Ix) free list element %p is marked busy\n", RegionSize, v11 - 2);
LABEL_7:
          if ( *(_DWORD *)(a1 + 124) )
          {
            *((_BYTE *)v11 - 5) = *(_BYTE *)v13 ^ *((_BYTE *)v11 - 7) ^ *((_BYTE *)v11 - 6);
            *(_DWORD *)v13 ^= *(_DWORD *)(a1 + 136);
          }
          goto LABEL_9;
        }
        if ( *(_WORD *)v13 < v12 )
        {
          if ( NtCurrentPeb()->Ldr )
          {
            DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, v6);
          }
          else
          {
            DbgPrint("HEAP: ", v4, v6);
          }
          DbgPrint("Non-Dedicated free list element %p is out of order\n", v11 - 2);
          goto LABEL_7;
        }
        v12 = *(_WORD *)v13;
        v5 = (__int64)v11;
        v4 = v11;
        v11 = (__int64 *)v6;
        if ( *(_DWORD *)(a1 + 124) )
        {
          *((_BYTE *)v4 - 5) = v12 ^ *((_BYTE *)v4 - 7) ^ v14;
          *(_DWORD *)v13 ^= *(_DWORD *)(a1 + 136);
        }
        ++v10;
      }
      v15 = 0LL;
      RegionSize = 8LL * *(unsigned __int16 *)(a1 + 224) + 1040;
      if ( RtlpValidateHeapTagsEnable
        && *(_QWORD *)(a1 + 328)
        && ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        v15 = (char *)BaseAddress + 1032;
      }
      for ( i = *(__int64 **)(a1 + 272); (__int64 *)(a1 + 272) != i; i = (__int64 *)*i )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          *((_DWORD *)i + 14) ^= *(_DWORD *)(a1 + 136);
          if ( *((_BYTE *)i + 59) != (*((_BYTE *)i + 56) ^ (unsigned __int8)(*((_BYTE *)i + 57) ^ *((_BYTE *)i + 58))) )
          {
            RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(i + 6));
          }
        }
        if ( v15 )
        {
          v24 = *((_WORD *)i + 9);
          if ( v24 )
          {
            if ( v24 < 0 )
            {
              v5 = 0x7FFFLL;
              v25 = v24 & 0x7FFF;
              if ( v25 < 0x81u )
              {
                v5 = (__int64)BaseAddress;
                v4 = (__int64 *)v25;
                *((_QWORD *)BaseAddress + v25) += (unsigned __int64)i[4] >> 4;
              }
            }
            else if ( (v24 & 0x800) == 0 && (unsigned __int16)v24 < *(_WORD *)(a1 + 224) )
            {
              v5 = *((unsigned __int16 *)i + 9);
              *(_QWORD *)&v15[8 * v5] += (unsigned __int64)i[4] >> 4;
            }
          }
        }
        if ( (*((_BYTE *)i + 58) & 4) != 0 && !RtlpCheckBusyBlockTail(a1, (unsigned __int64)(i + 6)) )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            *((_BYTE *)i + 59) = *((_BYTE *)i + 56) ^ *((_BYTE *)i + 57) ^ *((_BYTE *)i + 58);
            *((_DWORD *)i + 14) ^= *(_DWORD *)(a1 + 136);
          }
          return 0;
        }
        if ( *(_DWORD *)(a1 + 124) )
        {
          *((_BYTE *)i + 59) = *((_BYTE *)i + 56) ^ *((_BYTE *)i + 57) ^ *((_BYTE *)i + 58);
          *((_DWORD *)i + 14) ^= *(_DWORD *)(a1 + 136);
        }
      }
      v28 = 0;
      v17 = *(_QWORD **)(a1 + 288);
      v27 = 0LL;
      while ( v17 != (_QWORD *)(a1 + 288) )
      {
        if ( !RtlpValidateHeapSegment(
                a1,
                (__int64)(v17 - 3),
                v6,
                &v28,
                &v27,
                (unsigned __int64 *)&v26,
                (__int64)v15,
                (__int64)BaseAddress) )
        {
          goto LABEL_9;
        }
        v17 = (_QWORD *)*v17;
      }
      if ( v10 != v28 )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, v6, v7);
        }
        else
        {
          DbgPrint("HEAP: ", v4, v6, v7);
        }
        DbgPrint("Number of free blocks in arena (%ld) does not match number in the free lists (%ld)\n", v28, v10);
        goto LABEL_9;
      }
      v18 = v27;
      if ( *(_QWORD *)(a1 + 192) != v27 )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, v6, v7);
        }
        else
        {
          DbgPrint("HEAP: ", v4, v6, v7);
        }
        DbgPrint(
          "Total size of free blocks in arena (%Id) does not match number total in heap header (%Id)\n",
          v18,
          *(_QWORD *)(a1 + 192));
        goto LABEL_9;
      }
      if ( BaseAddress )
      {
        v19 = *(_QWORD *)(a1 + 328);
        if ( v19 )
        {
          for ( j = 1; j < 0x81u; ++j )
          {
            v5 = *(_QWORD *)(v19 + 24);
            if ( *((_QWORD *)BaseAddress + j) != v5 )
            {
              if ( NtCurrentPeb()->Ldr )
              {
                DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, v6, 1LL);
              }
              else
              {
                DbgPrint("HEAP: ", v4, v6, 1LL);
              }
              DbgPrint(
                "Pseudo Tag %04x size incorrect (%Ix != %Ix) %p\n",
                j,
                *(_QWORD *)(v19 + 24),
                *((_QWORD *)BaseAddress + j),
                (char *)BaseAddress + 8 * j);
              goto LABEL_9;
            }
            v19 += 16LL;
          }
        }
        v20 = *(_QWORD *)(a1 + 232);
        if ( v20 )
        {
          v5 = *(unsigned __int16 *)(a1 + 224);
          for ( k = 1; k < (unsigned __int16)v5; ++k )
          {
            v22 = &v15[8 * k];
            if ( *(_QWORD *)v22 != *(_QWORD *)(v20 + 80) )
            {
              if ( NtCurrentPeb()->Ldr )
              {
                DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, v6, 1LL);
              }
              else
              {
                DbgPrint("HEAP: ", v4, v6, 1LL);
              }
              DbgPrint(
                "Tag %04x (%ws) size incorrect (%Ix != %Ix) %p\n",
                k,
                v20 + 92,
                *(_QWORD *)(v20 + 80),
                *(_QWORD *)v22,
                &v15[8 * k]);
              goto LABEL_9;
            }
            v20 += 72LL;
          }
        }
        RegionSize = 0LL;
        RtlpSecMemFreeVirtualMemory(v5, &BaseAddress, &RegionSize, 0x8000u);
      }
    }
    return 1;
  }
  else
  {
LABEL_9:
    RtlpBreakPointHeap();
    if ( BaseAddress )
    {
      RegionSize = 0LL;
      RtlpSecMemFreeVirtualMemory(v9, &BaseAddress, &RegionSize, 0x8000u);
    }
    return 0;
  }
}
