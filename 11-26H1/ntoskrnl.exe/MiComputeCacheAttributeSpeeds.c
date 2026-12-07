/*
 * XREFs of MiComputeCacheAttributeSpeeds
 * Callers:
 *     MiInitializeZeroEngines
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeQueryPerformanceCounter
 *     memset_0
 *     MiAllocateEngineDescriptor
 *     MiChangePageAttribute
 *     MiFillMemory
 *     MiFreeHardwareDescriptor
 *     MiGetPage
 *     MiInitializePageColorBase
 *     MiLockAndInsertPageInFreeList
 *     MiMapPageInHyperSpaceWorker
 *     MiUnmapPageInHyperSpaceWorker
 */

void __fastcall MiComputeCacheAttributeSpeeds(int *a1)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  int v4; // r12d
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r13
  __int64 v8; // rbx
  unsigned __int8 v9; // al
  __int64 Page; // rax
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // r8
  unsigned __int64 v14; // r10
  __int64 v15; // r11
  unsigned __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rcx
  __int64 *EngineDescriptor; // r13
  signed int v20; // r14d
  unsigned int v21; // r12d
  unsigned __int64 v22; // r15
  int v23; // edi
  LARGE_INTEGER v24; // rbx
  __m128i *v25; // rdi
  LARGE_INTEGER v26; // rax
  LARGE_INTEGER v27; // rcx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // rax
  _BYTE *v31; // r9
  _BYTE *v32; // r10
  __int64 v33; // rdx
  __int64 v34; // rax
  LONG *v35; // rbx
  KIRQL v36; // r11
  __int64 v37; // r15
  unsigned int v38; // r10d
  int v39; // r8d
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // r9
  __int128 v43; // xmm1
  signed __int32 v44[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned __int8 v45[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v46; // [rsp+34h] [rbp-CCh]
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-C8h] BYREF
  int v48; // [rsp+40h] [rbp-C0h]
  int v49; // [rsp+44h] [rbp-BCh]
  signed int v50; // [rsp+48h] [rbp-B8h]
  __int64 v51; // [rsp+50h] [rbp-B0h]
  __int128 v52; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+68h] [rbp-98h]
  int *v54; // [rsp+70h] [rbp-90h]
  __int64 v55; // [rsp+78h] [rbp-88h]
  __int64 v56; // [rsp+80h] [rbp-80h]
  _BYTE v57[96]; // [rsp+90h] [rbp-70h] BYREF

  v54 = a1;
  v45[0] = 0;
  v52 = 0LL;
  memset_0(v57, 0, sizeof(v57));
  if ( (byte_140E2DB58 & 1) == 0 )
  {
    v2 = *a1;
    v3 = *((_QWORD *)a1 + 17);
    v4 = 2 - ((byte_140E2DB58 & 4) != 0);
    v5 = *(unsigned int *)(v3 + 56);
    v50 = v4;
    v6 = qword_140E2DA78 + 384 * v5;
    v7 = v6 + (v2 << 6);
    v56 = v6;
    v55 = v7;
    if ( !*(_QWORD *)(v7 + 200) )
    {
      v8 = *(_QWORD *)(v3 + 48);
      v51 = *(_QWORD *)(v6 + 376);
      MiInitializePageColorBase(0LL, 3, v5 + 1, (__int64)&v52);
      v9 = _InterlockedExchangeAdd((volatile signed __int32 *)v52, 1u);
      Page = MiGetPage(v8, v9 | DWORD2(v52) & 0xFFFFFF00, 0);
      v53 = Page;
      if ( Page == -1 || (v11 = 48 * Page - 0x220000000000LL, 48 * Page == 0x220000000000LL) )
      {
        v28 = 1;
        do
        {
          v29 = MiUnmeasuredTimeToZeroOneLargePage[v28];
          v30 = 32LL * v28;
          v31 = &v57[v30];
          v32 = &v57[v30 + 8];
          v33 = 0LL;
          do
          {
            v34 = v33++;
            v34 *= 2LL;
            *(_QWORD *)&v31[8 * v34] = v29;
            *(_QWORD *)&v32[8 * v34] = -1LL;
          }
          while ( v33 != 2 );
          ++v28;
        }
        while ( v28 <= v4 );
      }
      else
      {
        v12 = 168 * v2;
        if ( (*(_DWORD *)(v11 + 32) & 0xC00000) != 0 )
        {
          MiChangePageAttribute(v11, 0, 0);
        }
        v13 = 0LL;
        v14 = *(_QWORD *)(v12 + v51 + 80);
        v15 = *(_QWORD *)(v12 + v51 + 120);
        do
        {
          v16 = (*(_QWORD *)(v15 + 8 * v13) << 21) / v14;
          v17 = 1;
          do
          {
            v18 = v17++;
            *(_QWORD *)&v57[32 * v18 + 16 * v13] = v16;
          }
          while ( v17 <= v4 );
          ++v13;
        }
        while ( v13 != 2 );
        if ( (_DWORD)v2 )
        {
          EngineDescriptor = 0LL;
        }
        else
        {
          EngineDescriptor = (__int64 *)MiAllocateEngineDescriptor((__int64)a1);
        }
        v20 = 1;
        do
        {
          v46 = 0;
          *(_QWORD *)&v52 = &v57[32 * v20 + 8];
          do
          {
            v21 = v46;
            v22 = 0LL;
            v23 = 0;
            v48 = 0;
            do
            {
              v49 = v23;
              PerformanceFrequency.QuadPart = 0LL;
              v24 = KeQueryPerformanceCounter(&PerformanceFrequency);
              if ( PerformanceFrequency.QuadPart != 10000000 )
              {
                v24.QuadPart = 10000000 * v24.QuadPart / PerformanceFrequency.QuadPart;
              }
              _InterlockedOr(v44, 0);
              MiChangePageAttribute(v11, v20, 0);
              v25 = (__m128i *)MiMapPageInHyperSpaceWorker(v53, v45, 0x80000000);
              MiFillMemory(EngineDescriptor, v25, 0x1000uLL, 0LL, v21);
              MiUnmapPageInHyperSpaceWorker((__int64)v25, v45[0], 0x80000000);
              MiChangePageAttribute(v11, 0, 0);
              v23 = ++v48;
              _InterlockedOr(v44, 0);
              PerformanceFrequency.QuadPart = 0LL;
              v26 = KeQueryPerformanceCounter(&PerformanceFrequency);
              if ( PerformanceFrequency.QuadPart != 10000000 )
              {
                v26.QuadPart = 10000000 * v26.QuadPart / PerformanceFrequency.QuadPart;
              }
              v27 = v24;
              if ( v26.QuadPart >= (unsigned __int64)v24.QuadPart )
              {
                v27 = v26;
              }
              v22 += v27.QuadPart - v24.QuadPart;
            }
            while ( v22 < 0x1F4 );
            v46 = v21 + 1;
            *(_QWORD *)(v52 + 16LL * v21) = (v22 << 21) / (unsigned int)((v49 << 12) + 4096);
          }
          while ( (int)(v21 + 1) < 2 );
          v4 = v50;
          ++v20;
        }
        while ( v20 <= v50 );
        if ( EngineDescriptor )
        {
          MiFreeHardwareDescriptor((__int64)v54, (__int64)EngineDescriptor);
        }
        MiLockAndInsertPageInFreeList(v11);
        v7 = v55;
      }
      v35 = (LONG *)(v51 + 64);
      v36 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v51 + 64));
      if ( !*(_QWORD *)(v7 + 200) )
      {
        v37 = v56;
        v38 = 0;
        v39 = 1;
        do
        {
          v40 = 32LL * v39;
          v41 = 32LL * v38;
          v42 = 0LL;
          v43 = *(_OWORD *)&v57[v40 + 16];
          *(_OWORD *)(v41 + v7 + 184) = *(_OWORD *)&v57[v40];
          *(_OWORD *)(v41 + v7 + 200) = v43;
          do
          {
            if ( *(_QWORD *)&v57[16 * v42 + 8 + v40] < 9 * (*(_QWORD *)&v57[16 * v42 + v40] / 0xAuLL) )
            {
              *(_DWORD *)(v37 + 4LL * v39 + 120) = v39;
            }
            ++v42;
          }
          while ( v42 != 2 );
          ++v38;
          ++v39;
        }
        while ( v39 <= v4 );
      }
      if ( v36 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v35);
      }
      else
      {
        ExReleaseSpinLockExclusive(v35, v36);
      }
    }
  }
}
