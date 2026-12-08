/*
 * XREFs of RtlQueryProcessHeapInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpEnumProcessHeaps
 *     RtlpGetHeapTag
 *     RtlpReleaseHeapListLock
 *     RtlQueryHeapInformation
 *     RtlStringCbPrintfW
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall RtlQueryProcessHeapInformation(PRTL_DEBUG_INFORMATION a1)
{
  _DWORD *v2; // r13
  SIZE_T v3; // rdi
  SIZE_T CommitSize; // rcx
  unsigned int *v5; // r12
  int v6; // r15d
  _DWORD *v7; // rdi
  SIZE_T v8; // rsi
  SIZE_T v9; // rcx
  SIZE_T OffsetFree; // rax
  char *v11; // r14
  unsigned int i; // edx
  unsigned int *v13; // rdi
  PVOID SpecificHeap; // rax
  ULONG_PTR v15; // r8
  unsigned int v16; // ecx
  __int64 v17; // rdx
  size_t v18; // r14
  SIZE_T v19; // rsi
  SIZE_T v20; // rcx
  ULONG_PTR v21; // r14
  __int64 v22; // rsi
  unsigned int v23; // edi
  unsigned int j; // r9d
  wchar_t *v25; // r10
  __int64 v26; // rdx
  const wchar_t *v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r9
  unsigned int k; // ecx
  ULONG Flags; // eax
  int v32; // edi
  int v33; // eax
  unsigned int v35; // [rsp+38h] [rbp-110h]
  PVOID BaseAddress; // [rsp+40h] [rbp-108h] BYREF
  PVOID v37; // [rsp+48h] [rbp-100h] BYREF
  wchar_t *v38; // [rsp+50h] [rbp-F8h]
  __int64 v39; // [rsp+58h] [rbp-F0h]
  _DWORD *v40; // [rsp+60h] [rbp-E8h]
  const wchar_t *v41; // [rsp+68h] [rbp-E0h]
  __int64 v42; // [rsp+70h] [rbp-D8h]
  __int64 v43; // [rsp+78h] [rbp-D0h]
  __int64 v44; // [rsp+80h] [rbp-C8h]
  _QWORD v45[5]; // [rsp+88h] [rbp-C0h] BYREF
  _QWORD HeapInformation[2]; // [rsp+B0h] [rbp-98h] BYREF
  int v47; // [rsp+C0h] [rbp-88h]
  __int64 (__fastcall *v48)(__int64, _QWORD **); // [rsp+C8h] [rbp-80h]
  _QWORD *v49; // [rsp+D0h] [rbp-78h]
  ULONG_PTR v50; // [rsp+150h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+158h] [rbp+10h] BYREF
  ULONG_PTR v52; // [rsp+160h] [rbp+18h] BYREF
  PVOID v53; // [rsp+168h] [rbp+20h] BYREF

  a1->ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v2 = 0LL;
  v53 = 0LL;
  v50 = 0LL;
  v3 = a1->OffsetFree + 8;
  CommitSize = a1->CommitSize;
  if ( v3 <= CommitSize )
  {
    goto LABEL_2;
  }
  if ( v3 > a1->ViewSize )
  {
    v5 = 0LL;
  }
  else
  {
    v53 = (char *)a1 + CommitSize;
    v50 = v3 - CommitSize;
    if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v53, 0LL, &v50, 0x1000u, 4u) >= 0 )
    {
      a1->CommitSize += v50;
LABEL_2:
      v5 = (unsigned int *)((char *)a1 + a1->OffsetFree);
      a1->OffsetFree = v3;
      goto LABEL_3;
    }
    v5 = 0LL;
  }
LABEL_3:
  if ( v5 )
  {
    *v5 = 0;
    a1->Heaps = v5;
    RtlEnterCriticalSection(&RtlpProcessHeapsLock);
    v6 = RtlpEnumProcessHeaps(
           (__int64 (__fastcall *)(__int64, _QWORD, __int64))RtlpQueryProcessEnumHeapsRoutine,
           (__int64)a1,
           2);
    if ( v6 < 0 )
    {
      a1->Heaps = 0LL;
    }
    else if ( (a1->Flags & 8) != 0 )
    {
      v7 = (_DWORD *)RtlpGlobalTagHeap;
      if ( !RtlpGlobalTagHeap || !*(_QWORD *)(RtlpGlobalTagHeap + 232) )
      {
        goto LABEL_11;
      }
      BaseAddress = 0LL;
      RegionSize = 0LL;
      v8 = a1->OffsetFree + 96;
      v9 = a1->CommitSize;
      if ( v8 > v9 )
      {
        if ( v8 > a1->ViewSize
          || (BaseAddress = (char *)a1 + v9,
              RegionSize = v8 - v9,
              ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0) )
        {
LABEL_47:
          v6 = -1073741801;
LABEL_55:
          RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
          return (unsigned int)v6;
        }
        a1->CommitSize += RegionSize;
      }
      OffsetFree = a1->OffsetFree;
      v11 = (char *)a1 + OffsetFree;
      a1->OffsetFree = v8;
      if ( (PRTL_DEBUG_INFORMATION)((char *)a1 + OffsetFree) )
      {
        memset_thunk_772440563353939046((char *)a1 + OffsetFree, 0, 0x60uLL);
        *(_QWORD *)v11 = v7;
        *((_DWORD *)v11 + 2) = v7[28];
        *((_WORD *)v11 + 6) = 16;
        *((_QWORD *)v11 + 11) = RtlpGetHeapTag(v7);
        ++*v5;
LABEL_11:
        for ( i = 0; ; ++i )
        {
          v35 = i;
          if ( i >= *v5 )
          {
            goto LABEL_40;
          }
          v13 = &v5[24 * i];
          SpecificHeap = a1->SpecificHeap;
          if ( !SpecificHeap || SpecificHeap == *((PVOID *)v13 + 1) )
          {
            break;
          }
LABEL_37:
          ;
        }
        v15 = *((_QWORD *)v13 + 1);
        RegionSize = v15;
        v16 = *(unsigned __int16 *)(v15 + 224);
        v13[10] = v16;
        v17 = 72 * v16;
        if ( *(_QWORD *)(v15 + 328) )
        {
          v13[10] = v16 + 129;
          v17 = (unsigned int)(v17 + 9288);
        }
        v37 = 0LL;
        v52 = 0LL;
        v18 = (unsigned int)v17;
        v19 = v17 + a1->OffsetFree;
        v20 = a1->CommitSize;
        if ( v19 > v20 )
        {
          if ( v19 > a1->ViewSize )
          {
            goto LABEL_19;
          }
          v37 = (char *)a1 + v20;
          v52 = v19 - v20;
          if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v37, 0LL, &v52, 0x1000u, 4u) < 0 )
          {
            goto LABEL_19;
          }
          a1->CommitSize += v52;
        }
        v2 = (_DWORD *)((char *)a1 + a1->OffsetFree);
        a1->OffsetFree = v19;
LABEL_19:
        v40 = v2;
        if ( !v2 )
        {
          v6 = -1073741801;
          goto LABEL_55;
        }
        memset_thunk_772440563353939046(v2, 0, v18);
        *((_QWORD *)v13 + 10) = v2;
        v21 = RegionSize;
        v22 = *(_QWORD *)(RegionSize + 328);
        v44 = v22;
        if ( v22 )
        {
          v13[12] = 129;
          v13[13] = 16;
          v23 = 0;
          for ( j = 0; j <= 0x80; j = v23 )
          {
            *v2 = *(_DWORD *)v22;
            v2[1] = *(_DWORD *)(v22 + 4);
            *((_QWORD *)v2 + 1) = 16LL * *(_QWORD *)(v22 + 8);
            *((_WORD *)v2 + 8) = j | 0x8000;
            v25 = (wchar_t *)(v2 + 5);
            if ( j )
            {
              if ( j >= 0x80 )
              {
                v26 = 2147483646LL;
                v43 = 2147483646LL;
                v27 = L"VirtualAlloc";
                v41 = L"VirtualAlloc";
                v28 = 24LL;
                v42 = 24LL;
                v38 = (wchar_t *)(v2 + 5);
                v29 = 0LL;
                v39 = 0LL;
                while ( v28 )
                {
                  if ( !v26 || !*v27 )
                  {
                    goto LABEL_31;
                  }
                  *v25++ = *v27;
                  v38 = v25;
                  v41 = ++v27;
                  v42 = --v28;
                  v43 = --v26;
                  v39 = ++v29;
                }
                v38 = --v25;
                v39 = v29 - 1;
LABEL_31:
                *v25 = 0;
              }
              else
              {
                RtlStringCbPrintfW((wchar_t *)v2 + 10, 0x30uLL, L"Objects=%4u", 16 * j);
              }
            }
            else
            {
              RtlStringCbPrintfW((wchar_t *)v2 + 10, 0x30uLL, L"Objects>%4u", 2048LL);
            }
            v2 += 18;
            v40 = v2;
            v22 += 16LL;
            v44 = v22;
            ++v23;
          }
        }
        memmove(v2, *(const void **)(v21 + 232), 72LL * *(unsigned __int16 *)(v21 + 224));
        for ( k = 0; k < *(unsigned __int16 *)(v21 + 224); ++k )
        {
          *((_QWORD *)v2 + 1) *= 16LL;
          v2 += 18;
          v40 = v2;
        }
        i = v35;
        v2 = 0LL;
        goto LABEL_37;
      }
      goto LABEL_47;
    }
LABEL_40:
    if ( v6 >= 0 )
    {
      Flags = a1->Flags;
      v32 = Flags & 0x10;
      if ( (Flags & 0x10) != 0 || (Flags & 0x200) != 0 )
      {
        memset_thunk_772440563353939046(HeapInformation, 0, 0x58uLL);
        HeapInformation[0] = -1LL;
        HeapInformation[1] = a1->SpecificHeap;
        v48 = RtlpWalkCallbackRoutine;
        v49 = v45;
        v33 = 3;
        if ( v32 )
        {
          v33 = 5;
        }
        v47 = v33;
        v45[0] = a1;
        v45[1] = v5;
        v45[2] = 0LL;
        v45[3] = v5 + 2;
        v6 = RtlQueryHeapInformation(0LL, (HEAP_INFORMATION_CLASS)2, HeapInformation, 0x58uLL, 0LL);
      }
    }
    goto LABEL_55;
  }
  return 3221225495LL;
}
