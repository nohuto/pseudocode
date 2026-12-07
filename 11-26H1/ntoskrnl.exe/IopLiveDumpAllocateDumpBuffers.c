/*
 * XREFs of IopLiveDumpAllocateDumpBuffers
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 * Callees:
 *     ExAllocatePool2
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpIsUnderMemoryPressure
 *     IopLiveDumpTraceEstimatedAndAllocatedPageCount
 *     IopLiveDumpTraceEstimatedPageCountNotAvailable
 *     IopLiveDumpTraceEventGeneric
 *     MmAllocateIndependentPages
 */

__int64 __fastcall IopLiveDumpAllocateDumpBuffers(__int64 a1)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // r12
  __int64 MillisecondCounter; // rax
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  __m128 v7; // xmm2
  __int64 v8; // r10
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r10
  __m128 v11; // xmm2
  unsigned __int64 v12; // rax
  int v13; // r9d
  SIZE_T v14; // rdi
  PVOID Pool2; // rax
  PVOID v16; // rax
  unsigned __int64 v17; // rdi
  __int64 v18; // r13
  int v19; // r14d
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rsi
  char *IndependentPages; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // r8
  __int64 v25; // rcx
  bool IsUnderMemoryPressure; // al
  unsigned int v27; // esi
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r10
  __int64 v32; // rcx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rtt
  char *v36; // rax
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // r12
  char *v40; // r9
  __int64 v41; // rdx
  unsigned __int64 LowPart; // r8
  __int64 v43; // rcx
  PMDL v44; // rax
  int v45; // r14d
  unsigned __int64 v46; // r13
  char *v47; // rdx
  unsigned __int64 v48; // r8
  __int64 v49; // rcx
  PMDL v50; // rax
  char *v51; // rax
  unsigned __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // [rsp+30h] [rbp-39h]
  __int64 v55; // [rsp+38h] [rbp-31h]
  __int64 v56; // [rsp+40h] [rbp-29h]
  unsigned __int64 v57; // [rsp+48h] [rbp-21h]
  unsigned __int64 v58; // [rsp+50h] [rbp-19h]
  __int64 v59; // [rsp+58h] [rbp-11h]
  _QWORD v60[2]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v61[10]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v62; // [rsp+D0h] [rbp+67h]
  unsigned __int64 v63; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned __int64 v64; // [rsp+E0h] [rbp+77h]
  PMDL v65; // [rsp+E8h] [rbp+7Fh] BYREF

  v56 = 0LL;
  v54 = 0LL;
  v2 = 0LL;
  v55 = 0LL;
  v3 = 0LL;
  v62 = 0LL;
  MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  *(_QWORD *)(a1 + 712) = 0LL;
  *(_QWORD *)(a1 + 744) = 0LL;
  *(_QWORD *)(a1 + 680) = 0LL;
  v5 = (unsigned int)BufferChunkSizeInPages;
  v59 = MillisecondCounter;
  v6 = ~((unsigned int)BufferChunkSizeInPages - 1LL);
  v7 = (__m128)_mm_add_epi64(
                 _mm_loadu_si128((const __m128i *)(a1 + 96)),
                 _mm_unpacklo_epi64(
                   (__m128i)((unsigned __int64)(unsigned int)BufferChunkSizeInPages - 1),
                   (__m128i)((unsigned __int64)(unsigned int)BufferChunkSizeInPages - 1)));
  v8 = *(_QWORD *)(a1 + 120) + (unsigned int)BufferChunkSizeInPages - 1LL;
  v9 = v6 & (*(_QWORD *)(a1 + 128) + (unsigned int)BufferChunkSizeInPages - 1LL);
  *(_QWORD *)(a1 + 128) = v9;
  v10 = v6 & v8;
  v11 = _mm_and_ps(v7, (__m128)_mm_unpacklo_epi64((__m128i)(unsigned __int64)v6, (__m128i)(unsigned __int64)v6));
  *(_QWORD *)(a1 + 120) = v10;
  *(__m128 *)(a1 + 96) = v11;
  v64 = v11.m128_u64[0] / v5;
  v58 = v9 / v5 + v10 / v5;
  v12 = v11.m128_u64[0] / v5 + v58;
  v13 = *(_DWORD *)(a1 + 80);
  v57 = v12;
  if ( (v13 & 0x200) != 0 )
  {
    v34 = (*(_QWORD *)(a1 + 1144) >> 12) + ((*(_QWORD *)(a1 + 1144) & 0xFFFLL) != 0);
    if ( v11.m128_u64[0] - v11.m128_u64[0] % v5 + v10 - v10 % v5 + v9 - v9 % v5 <= v34 )
    {
      v12 = v11.m128_u64[0] / v5 + v58;
    }
    else
    {
      *(_DWORD *)(a1 + 80) = v13 | 0x400;
      v35 = v6 & v34;
      v12 = (v6 & v34) / v5;
      v57 = v35 / v5;
    }
  }
  v14 = (8 * v12 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'pmdL');
  *(_QWORD *)(a1 + 752) = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x40000) != 0 )
  {
    v36 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'pmdL');
    *(_QWORD *)(a1 + 880) = v36;
    if ( v36 )
    {
      IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, v36, v14);
    }
    else
    {
      v60[0] = 6950LL;
      v61[0] = L"LineNum";
      v60[1] = -1073741801LL;
      v61[1] = L"NTStatus";
      IopLiveDumpTraceEventGeneric(
        L"ChunkCRCList allocation failed, IoSpaceCorruptionDetection is disabled!",
        2u,
        (__int64)v61,
        (__int64)v60);
    }
  }
  v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'pmdL');
  *(_QWORD *)(a1 + 760) = v16;
  if ( !v16 )
  {
LABEL_22:
    v18 = 0LL;
    goto LABEL_62;
  }
  IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, *(char **)(a1 + 752), v14);
  IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, *(char **)(a1 + 760), v14);
  v17 = 0LL;
  v63 = 0LL;
  v18 = 0LL;
  v19 = 1;
LABEL_6:
  v20 = v64;
  while ( v17 < v20 )
  {
    v65 = 0LL;
    v21 = v17;
    switch ( v19 )
    {
      case 1:
        if ( (*(_DWORD *)(a1 + 80) & 0x800) != 0 )
        {
          IopLiveDumpAllocateFromIOSpace((PHYSICAL_ADDRESS *)a1, *(_QWORD *)(a1 + 1104), v20 - v17, &v63);
          v17 = v63;
          if ( v63 != v21 )
          {
            v56 += v63 - v21;
            v2 += (unsigned int)BufferChunkSizeInPages * (v63 - v21);
          }
          v19 = 2;
          goto LABEL_6;
        }
        v19 = 2;
        break;
      case 2:
        if ( (*(_DWORD *)(a1 + 80) & 4) == 0 )
        {
          v40 = (char *)IopLiveDumpAllocateFromVMMemoryPartition(a1, BufferChunkSizeInBytes.LowPart, &v65);
          if ( v40 )
          {
            v41 = (unsigned int)BufferChunkSizeInPages;
            ++v54;
            v2 += (unsigned int)BufferChunkSizeInPages;
            LowPart = BufferChunkSizeInBytes.LowPart;
            *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v17) = v40;
            v43 = *(_QWORD *)(a1 + 760);
            *(_QWORD *)(a1 + 680) += v41;
            v44 = v65;
            ++*(_QWORD *)(a1 + 744);
            *(_QWORD *)(v43 + 8 * v17++) = v44;
            v63 = v17;
            IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, v40, LowPart);
          }
          else
          {
            v19 = 3;
          }
          goto LABEL_6;
        }
        v19 = 3;
        break;
      case 3:
        if ( (*(_DWORD *)(a1 + 80) & 0x800) != 0 )
        {
          IopLiveDumpAllocateFromIOSpace((PHYSICAL_ADDRESS *)a1, 0LL, v20 - v17, &v63);
          v17 = v63;
          if ( v63 != v21 )
          {
            v55 += v63 - v21;
            v2 += (unsigned int)BufferChunkSizeInPages * (v63 - v21);
          }
          v19 = 4;
          goto LABEL_6;
        }
        v19 = 4;
        break;
      default:
        IndependentPages = (char *)MmAllocateIndependentPages(BufferChunkSizeInBytes.LowPart, -1);
        if ( !IndependentPages )
        {
          goto LABEL_31;
        }
        ++v18;
        v23 = (unsigned int)BufferChunkSizeInPages;
        v24 = BufferChunkSizeInBytes.LowPart;
        v2 += (unsigned int)BufferChunkSizeInPages;
        v62 = v18;
        *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v17) = IndependentPages;
        v25 = *(_QWORD *)(a1 + 760);
        *(_QWORD *)(a1 + 680) += v23;
        ++*(_QWORD *)(a1 + 744);
        *(_QWORD *)(v25 + 8 * v17++) = 0LL;
        v63 = v17;
        IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, IndependentPages, v24);
        IsUnderMemoryPressure = IopLiveDumpIsUnderMemoryPressure(a1);
        v20 = v64;
        if ( IsUnderMemoryPressure )
        {
          *(_DWORD *)(a1 + 80) |= 0x1000u;
          v27 = -1073741248;
LABEL_14:
          IopLiveDumpFreeDumpBuffers(a1);
          *(_QWORD *)(a1 + 680) = 0LL;
          goto LABEL_15;
        }
        break;
    }
  }
LABEL_31:
  v37 = *(_QWORD *)(a1 + 680);
  if ( v37 < *(_QWORD *)(a1 + 104) )
  {
LABEL_62:
    v27 = -1073741670;
    goto LABEL_14;
  }
  v27 = 0;
  if ( v37 < *(_QWORD *)(a1 + 96) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 560) + 4176LL) |= 0x8000u;
    IopLiveDumpTraceEstimatedPageCountNotAvailable(*(_QWORD *)(a1 + 680), *(_QWORD *)(a1 + 96), *(_QWORD *)(a1 + 104));
  }
  *(_QWORD *)(a1 + 216) = v17;
  v45 = 2;
  v46 = 0LL;
  while ( v46 < v58 )
  {
    v65 = 0LL;
    if ( v45 == 2 )
    {
      if ( (*(_DWORD *)(a1 + 80) & 4) == 0 )
      {
        v47 = (char *)IopLiveDumpAllocateFromVMMemoryPartition(a1, BufferChunkSizeInBytes.LowPart, &v65);
        if ( v47 )
        {
          ++v54;
          v48 = BufferChunkSizeInBytes.LowPart;
          *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v17) = v47;
          v49 = *(_QWORD *)(a1 + 760);
          *(_QWORD *)(a1 + 680) += (unsigned int)BufferChunkSizeInPages;
          v50 = v65;
          ++*(_QWORD *)(a1 + 744);
          *(_QWORD *)(v49 + 8 * v17++) = v50;
          IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, v47, v48);
          goto LABEL_57;
        }
      }
      v45 = 4;
    }
    else
    {
      v51 = (char *)MmAllocateIndependentPages(BufferChunkSizeInBytes.LowPart, -1);
      if ( !v51 )
      {
        break;
      }
      v52 = BufferChunkSizeInBytes.LowPart;
      ++v62;
      *(_QWORD *)(*(_QWORD *)(a1 + 752) + 8 * v17) = v51;
      *(_QWORD *)(a1 + 680) += (unsigned int)BufferChunkSizeInPages;
      v53 = *(_QWORD *)(a1 + 760);
      ++*(_QWORD *)(a1 + 744);
      *(_QWORD *)(v53 + 8 * v17++) = 0LL;
      IopLiveDumpDiscardVirtualAddressRange((PHYSICAL_ADDRESS *)a1, v51, v52);
      if ( IopLiveDumpIsUnderMemoryPressure(a1) )
      {
        *(_DWORD *)(a1 + 80) |= 0x1000u;
        v27 = -1073741248;
        v18 = v62;
        goto LABEL_14;
      }
LABEL_57:
      ++v46;
      v3 += (unsigned int)BufferChunkSizeInPages;
    }
  }
  v18 = v62;
LABEL_15:
  v28 = 0LL;
  if ( v2 < *(_QWORD *)(a1 + 104) )
  {
    v2 = 0LL;
  }
  *(_QWORD *)(a1 + 688) = v2;
  if ( v3 )
  {
    v38 = *(_QWORD *)(a1 + 120);
    if ( v3 <= v38 )
    {
      v38 = v3;
    }
    *(_QWORD *)(a1 + 696) = v38;
    v39 = v3 - v38;
    if ( v39 )
    {
      v28 = *(_QWORD *)(a1 + 128);
      if ( v39 <= v28 )
      {
        v28 = v39;
      }
    }
    else
    {
      v28 = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  *(_QWORD *)(a1 + 704) = v28;
  v29 = IopLiveDumpGetMillisecondCounter(0);
  v30 = (unsigned int)BufferChunkSizeInPages;
  v31 = (unsigned int)BufferChunkSizeInPages;
  v32 = (unsigned int)BufferChunkSizeInPages;
  *(_QWORD *)(a1 + 768) = v29 - v59;
  IopLiveDumpTraceEstimatedAndAllocatedPageCount(
    a1,
    v57 * v30,
    v56 * (unsigned int)v30,
    v54 * (unsigned int)v30,
    v55 * v32,
    v18 * v31);
  return v27;
}
