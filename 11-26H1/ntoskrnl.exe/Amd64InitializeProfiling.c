/*
 * XREFs of Amd64InitializeProfiling
 * Callers:
 *     <none>
 * Callees:
 *     Amd64FreeCounter
 *     HalpMmAllocateMemory
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeAddProcessorAffinityEx
 *     memset_0
 */

__int64 Amd64InitializeProfiling()
{
  unsigned int Number; // edi
  unsigned int v6; // r14d
  int v7; // r10d
  int v8; // r8d
  int v9; // r9d
  unsigned int i; // ebx
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // r15d
  ULONG_PTR v14; // rbp
  __m128i *v15; // rax
  __m128i *v16; // rcx
  __m128i si128; // xmm1
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int j; // r8d
  int v20; // ecx
  __int64 v21; // rdx
  unsigned int MaximumRegisteredProcessorCount; // eax
  struct _KPRCB *v33; // r12
  unsigned int v34; // esi
  unsigned int v35; // r13d
  unsigned __int64 v36; // rdi
  __int64 v37; // rbx
  void *Memory; // rax
  int v39; // ecx
  unsigned int v40; // ecx
  char *v41; // rbp
  unsigned int k; // edi
  unsigned __int64 v43; // r14
  __int64 v44; // rbx
  __int64 v45; // r15
  unsigned int v46; // esi
  char *v47; // rax
  unsigned int m; // edx
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // ebx
  unsigned int v52; // edx
  __int64 v53; // rcx
  _QWORD *v54; // r8
  __int64 n; // rbx
  __int64 result; // rax
  __int64 v57; // rcx
  unsigned int v58; // edi
  __int64 ii; // rbx
  int v60; // [rsp+90h] [rbp+8h]
  int v61; // [rsp+98h] [rbp+10h]
  int v62; // [rsp+A0h] [rbp+18h]

  Number = KeGetPcr()->Prcb.Number;
  if ( !Number )
  {
    v62 = 0;
    _RAX = 2147483649LL;
    __asm { cpuid }
    v6 = 0;
    v7 = 0;
    v8 = _RCX;
    if ( (_RCX & 0x800000) != 0 )
    {
      Amd64PerfFeatures |= 1u;
      v9 = 6;
      v60 = 6;
      for ( i = 0; i < 6; ++i )
      {
        v11 = i;
        v12 = 2 * i;
        *((_DWORD *)&Amd64PerfCounterRegisters + v11) = v12 - 1073675775;
        *((_DWORD *)&Amd64EventSelectRegisters + v11) = v12 - 1073675776;
      }
      v13 = 288;
      v61 = 5;
      v14 = 288LL;
      v15 = (__m128i *)&unk_140F88AF8;
      v16 = (__m128i *)&unk_140F88B58;
    }
    else
    {
      v15 = (__m128i *)&unk_140F88AF0;
      v16 = (__m128i *)&unk_140F88B50;
      v14 = 192LL;
      v60 = 4;
      Amd64PerfCounterRegisters = (__int128)_mm_load_si128((const __m128i *)&_xmm_c0010007c0010006c0010005c0010004);
      v13 = 192;
      v9 = 4;
      Amd64EventSelectRegisters = (__int128)_mm_load_si128((const __m128i *)&_xmm_c0010003c0010002c0010001c0010000);
      v61 = 3;
    }
    if ( (v8 & 0x1000000) != 0 && (v8 & 0x400000) != 0 )
    {
      v7 = 4;
      si128 = _mm_load_si128((const __m128i *)&_xmm_c0010246c0010244c0010242c0010240);
      Amd64PerfFeatures |= 2u;
      *v15 = _mm_load_si128((const __m128i *)&_xmm_c0010247c0010245c0010243c0010241);
      v62 = 4;
      qword_140F88AD8 = (__int64)&Amd64DataFabricStatusHead;
      Amd64DataFabricStatusHead = (__int64)&Amd64DataFabricStatusHead;
      *v16 = si128;
    }
    if ( (v8 & 0x10000000) != 0 && (v8 & 0x400000) != 0 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      Amd64PerfFeatures |= 4u;
      v6 = 4;
      if ( CurrentPrcb->CpuType != 22 )
      {
        v6 = 6;
      }
      for ( j = 0; j < v6; ++j )
      {
        v20 = 2 * j;
        v21 = j + v9 + v7;
        *((_DWORD *)&Amd64PerfCounterRegisters + v21) = v20 - 1073675727;
        *((_DWORD *)&Amd64EventSelectRegisters + v21) = v20 - 1073675728;
      }
      qword_140F88B38 = (__int64)&Amd64CacheStatusHead;
      Amd64CacheStatusHead = (__int64)&Amd64CacheStatusHead;
    }
    _RAX = 0x80000000LL;
    __asm { cpuid }
    if ( (unsigned int)_RAX >= 0x80000008 )
    {
      _RAX = 2147483656LL;
      __asm { cpuid }
      if ( (_RBX & 2) != 0 && (KeGetCurrentPrcb()->CpuType != 23 || KeGetCurrentPrcb()->CpuModel >= 0x1Fu) )
      {
        Amd64PerfFeatures |= 8u;
      }
    }
    HalpProfileIntervalLimits = (__int64)Amd64ProfileIntervalLimits;
    MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount();
    v33 = KeGetCurrentPrcb();
    v34 = 0;
    v35 = MaximumRegisteredProcessorCount;
    while ( v34 < v35 )
    {
      v36 = v33->HalReserved[2];
      v37 = 96LL * v34;
      *(_DWORD *)(v36 + v37 + 4) = v60;
      *(_DWORD *)(v36 + v37 + 8) = v61;
      *(_DWORD *)(v36 + v37) = 0;
      Memory = (void *)HalpMmAllocateMemory(v13);
      *(_QWORD *)(v36 + v37 + 16) = Memory;
      if ( !Memory )
      {
        KeBugCheckEx(0x5Cu, 0x9002uLL, v14, (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\pc\\amd64.c", 0x81FuLL);
      }
      memset_0(Memory, 0, v14);
      *(_QWORD *)(v36 + v37 + 24) = 1LL;
      *(_DWORD *)(v36 + v37 + 32) = 0;
      *(_QWORD *)(v36 + v37 + 40) = 0LL;
      *(_DWORD *)(v36 + v37 + 48) = 100;
      v39 = v62 - 1;
      if ( !v62 )
      {
        v39 = 0;
      }
      *(_DWORD *)(v36 + v37 + 52) = v62;
      *(_QWORD *)(v36 + v37 + 64) = 0LL;
      *(_DWORD *)(v36 + v37 + 56) = v39;
      v40 = v6 - 1;
      if ( !v6 )
      {
        v40 = 0;
      }
      *(_DWORD *)(v36 + v37 + 72) = 101;
      *(_DWORD *)(v36 + v37 + 76) = v6;
      ++v34;
      *(_QWORD *)(v36 + v37 + 88) = 0LL;
      *(_DWORD *)(v36 + v37 + 80) = v40;
    }
    v41 = 0LL;
    for ( k = 0; k < v35; ++k )
    {
      v43 = v33->HalReserved[2];
      v44 = 96LL * k;
      v45 = *(_QWORD *)(v43 + v44 + 16);
      v46 = 16 * *(_DWORD *)(v43 + v44 + 4);
      if ( v46 )
      {
        v47 = (char *)HalpMmAllocateMemory(v46);
        v41 = v47;
        if ( !v47 )
        {
          KeBugCheckEx(0x5Cu, 0x9002uLL, v46, (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\pc\\amd64.c", 0x855uLL);
        }
        memset_0(v47, 0, v46);
      }
      for ( m = 0; m < *(_DWORD *)(v43 + v44 + 4); *(_DWORD *)(v45 + 8 * v50 + 28) = 0 )
      {
        v49 = m++;
        v50 = 6 * v49;
        *(_QWORD *)(v45 + 8 * v50 + 16) = &v41[16 * v49];
      }
    }
    qword_140FBD428 = (__int64)&HalpProfileSourceDescriptorListHead;
    HalpProfileSourceDescriptorListHead = (__int64)&HalpProfileSourceDescriptorListHead;
    v51 = Amd64PerfFeatures & 8;
    HalpProfileSourceDescriptorListLock = 0LL;
    v52 = 0;
    while ( 1 )
    {
      v53 = 40LL * v52;
      if ( !byte_140E03EFD[v53 * 8] )
      {
        goto LABEL_45;
      }
      if ( Amd64ProfileSourceDescriptorTable[80 * v52] == 50 && v51 )
      {
        break;
      }
LABEL_47:
      if ( ++v52 >= 0x23 )
      {
        Number = 0;
        goto LABEL_49;
      }
    }
    byte_140E03EFD[320 * v52] = 0;
LABEL_45:
    v54 = (_QWORD *)qword_140FBD428;
    if ( *(__int64 **)qword_140FBD428 != &HalpProfileSourceDescriptorListHead )
    {
      __fastfail(3u);
    }
    qword_140E03EE8[40 * v52] = (__int64)&HalpProfileSourceDescriptorListHead;
    qword_140E03EF0[40 * v52] = (__int64)v54;
    ++HalpProfileSourceDescriptorCount;
    *v54 = &qword_140E03EE8[v53];
    qword_140FBD428 = (__int64)&qword_140E03EE8[v53];
    goto LABEL_47;
  }
LABEL_49:
  if ( (Amd64PerfFeatures & 8) != 0 )
  {
    __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x40000000);
  }
  for ( n = 0LL; n != 35; ++n )
  {
    KeAddProcessorAffinityEx((unsigned __int16 *)&unk_140E03F00 + 160 * n, Number);
  }
  result = KiProcessorBlock[Number];
  v57 = *(_QWORD *)(result + 88);
  if ( v57 )
  {
    v58 = *(_DWORD *)(v57 + 4);
    for ( ii = 0LL; (unsigned int)ii < v58; ii = (unsigned int)(ii + 1) )
    {
      __writemsr(*((_DWORD *)&Amd64EventSelectRegisters + ii), 0LL);
      result = Amd64FreeCounter(ii, 0);
    }
  }
  return result;
}
