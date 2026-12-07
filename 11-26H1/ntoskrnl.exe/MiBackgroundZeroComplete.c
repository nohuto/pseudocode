/*
 * XREFs of MiBackgroundZeroComplete
 * Callers:
 *     MiBackgroundZeroNodePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeQueryPerformanceCounter
 *     MiAddZeroingThread
 *     MiLogZeroPageDecision
 *     MiReduceZeroingThreads
 *     MiReplenishUltraPageTables
 */

void __fastcall MiBackgroundZeroComplete(_QWORD *a1)
{
  LARGE_INTEGER *v1; // rbx
  unsigned __int64 v3; // r8
  __int64 QuadPart; // r12
  int LowPart; // esi
  __int64 v6; // rdi
  KIRQL v7; // r15
  __int64 v8; // rcx
  __int64 v9; // r14
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // rax
  unsigned int HighPart; // r13d
  LARGE_INTEGER v13; // rax
  __int64 v14; // rdi
  LONG *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // rsi
  LARGE_INTEGER *v20; // r14
  unsigned __int64 v21; // rsi
  LONG *p_HighPart; // rdi
  LONG v23; // r8d
  int v24; // eax
  int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // rcx
  LONG *v28; // rcx
  LONG v29; // ecx
  int v30; // [rsp+80h] [rbp+8h] BYREF
  signed int v31; // [rsp+88h] [rbp+10h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v33; // [rsp+98h] [rbp+20h]

  v1 = (LARGE_INTEGER *)a1[10];
  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)&v1[20], a1[55]) + a1[55];
  _InterlockedAdd64((volatile signed __int64 *)&v1[19], a1[54]);
  a1[54] = 0LL;
  a1[55] = 0LL;
  if ( v3 >= 0x7D0 )
  {
    QuadPart = v1[17].QuadPart;
    LowPart = v1->LowPart;
    v31 = v1->LowPart;
    v6 = *(unsigned int *)(QuadPart + 56);
    if ( byte_140E2DADA )
    {
      MiReplenishUltraPageTables(v1[8].LowPart, 0);
    }
    v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1[23].QuadPart + 14200));
    if ( v1[20].QuadPart < 0x7D0uLL )
    {
      goto LABEL_23;
    }
    v30 = LowPart;
    v8 = _InterlockedExchange64((volatile __int64 *)&v1[19], 0LL);
    v9 = _InterlockedExchange64((volatile __int64 *)&v1[20], 0LL);
    v10.QuadPart = v8 + v1[18].QuadPart;
    v33 = v8;
    v1[18] = v10;
    v11.QuadPart = v9 + v1[6].QuadPart;
    PerformanceFrequency.QuadPart = 0LL;
    v1[6] = v11;
    HighPart = v1[1].HighPart;
    if ( !HighPart )
    {
      HighPart = 1;
    }
    v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
    if ( PerformanceFrequency.QuadPart != 10000000 )
    {
      v13.QuadPart = 10000000 * v13.QuadPart / PerformanceFrequency.QuadPart;
    }
    v1[7] = v13;
    v14 = *(_QWORD *)(384 * v6 + qword_140E2DA78 + 376);
    v15 = (LONG *)(v14 + 64);
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v14 + 64));
    v16 = 168LL * v31;
    v17 = *(_QWORD *)(v16 + v14 + 176);
    if ( v17 )
    {
      v18 = (*(_QWORD *)(v17 + 16LL * (HighPart - 1) + 8) << 21) / *(_QWORD *)(v16 + v14 + 136);
    }
    else
    {
      v18 = 1216LL;
    }
    ExReleaseSpinLockSharedFromDpcLevel(v15);
    v19 = (v9 * HighPart) << 9;
    if ( v18 )
    {
      v19 /= v18;
    }
    v20 = v1 + 5;
    v21 = v19 - (v19 >> 3) - ((v19 - (v19 >> 3)) >> 3);
    if ( HighPart > v1[1].LowPart )
    {
      p_HighPart = &v1[5].HighPart;
      v20->LowPart = 1;
      v1[5].HighPart = 0;
    }
    else if ( v33 < v21 )
    {
      p_HighPart = &v1[5].HighPart;
    }
    else
    {
      ++v1[38].HighPart;
      *(_WORD *)(QuadPart + 152) = 0;
      if ( v20->LowPart )
      {
        v1[5].HighPart = 0;
        v20->LowPart = 0;
      }
      p_HighPart = &v1[5].HighPart;
      v23 = v1[5].HighPart;
      v1[5].HighPart = v23 + 1;
      if ( v23 != 2 )
      {
        LOBYTE(v24) = 1;
LABEL_20:
        MiLogZeroPageDecision((__int64)v1, v30, v33, v21, HighPart, v24);
        if ( v1[1].HighPart != HighPart )
        {
          *p_HighPart = 0;
        }
        v26 = _InterlockedExchange64((volatile __int64 *)&v1[19], 0LL);
        v27 = _InterlockedExchange64((volatile __int64 *)&v1[20], 0LL);
        v1[18].QuadPart += v26;
        v1[6].QuadPart += v27;
LABEL_23:
        v28 = (LONG *)(v1[23].QuadPart + 14200);
        if ( v7 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v28);
        }
        else
        {
          ExReleaseSpinLockExclusive(v28, v7);
        }
        return;
      }
      v25 = v31;
      ++v1[34].LowPart;
      v24 = MiAddZeroingThread(QuadPart, v25, 1, &v30);
      *p_HighPart = 0;
      if ( v24 != 6 )
      {
        goto LABEL_20;
      }
    }
    ++v1[39].LowPart;
    if ( v20->LowPart != 1 )
    {
      *p_HighPart = 0;
      v20->LowPart = 1;
    }
    v29 = (*p_HighPart)++;
    if ( v29 && HighPart <= v1[1].LowPart )
    {
      LOBYTE(v24) = 7;
    }
    else
    {
      ++v1[34].HighPart;
      LOBYTE(v24) = MiReduceZeroingThreads((__int64)v1, (__int64)a1, &v30);
      *p_HighPart = 0;
    }
    goto LABEL_20;
  }
}
