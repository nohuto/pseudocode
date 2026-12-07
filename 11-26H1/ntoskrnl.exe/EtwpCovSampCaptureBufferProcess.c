/*
 * XREFs of EtwpCovSampCaptureBufferProcess
 * Callers:
 *     EtwpCovSampCaptureWorkerThread
 * Callees:
 *     __security_check_cookie
 *     EtwpCovSampContextAddSamples
 *     EtwpCovSampProcessMapAddresses
 *     EtwpCovSampStackHashCheck
 *     ExfAcquireRundownProtection
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     MmIsKernelAddress
 */

void __fastcall EtwpCovSampCaptureBufferProcess(ULONG_PTR *a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v5; // rtt
  const void **v6; // rsi
  ULONG_PTR v7; // rbx
  struct _KLOCK_ENTRIES *v8; // r9
  const void *v9; // rcx
  _KAFFINITY_EX *Affinity; // rbp
  unsigned int v11; // r14d
  __int64 v12; // rdi
  unsigned int v13; // r15d
  struct _KLOCK_ENTRIES *v14; // r9
  int v15; // eax
  int v16[4]; // [rsp+40h] [rbp-248h] BYREF
  _BYTE v17[512]; // [rsp+50h] [rbp-238h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  _m_prefetchw(&stru_140F03D20);
  v5 = stru_140F03D20.Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v5 != _InterlockedCompareExchange64(
               (volatile signed __int64 *)&stru_140F03D20,
               (stru_140F03D20.Count & 0xFFFFFFFFFFFFFFFEuLL) + 2,
               stru_140F03D20.Count & 0xFFFFFFFFFFFFFFFEuLL)
    && !ExfAcquireRundownProtection(&stru_140F03D20) )
  {
    KeLeaveCriticalRegion();
    return;
  }
  v6 = (const void **)(a2 + 64);
  v7 = qword_140F03D18;
  v8 = (struct _KLOCK_ENTRIES *)*(unsigned __int16 *)(a2 + 62);
  if ( (*(_DWORD *)(a2 + 56) & 4) != 0 )
  {
    EtwpCovSampContextAddSamples(qword_140F03D18, a2 + 64, *(unsigned __int16 *)(a2 + 62), v8);
    goto LABEL_5;
  }
  if ( !EtwpCovSampStackHashCheck(a1, (volatile signed __int32 *)a2, (unsigned __int8 *)(a2 + 64), (unsigned int)v8) )
  {
    v9 = *v6;
    v16[0] = 0;
    if ( MmIsKernelAddress(v9) )
    {
      Affinity = (_KAFFINITY_EX *)(v7 + 1264);
      goto LABEL_11;
    }
    Affinity = KeGetCurrentThread()->ApcState.Process[4].Affinity;
    if ( Affinity )
    {
LABEL_11:
      v11 = *(unsigned __int16 *)(a2 + 62);
      v12 = 0LL;
      if ( (_WORD)v11 )
      {
        do
        {
          v13 = 64;
          if ( v11 - (unsigned int)v12 < 0x40 )
          {
            v13 = v11 - v12;
          }
          EtwpCovSampProcessMapAddresses(
            (__int64)Affinity,
            v7 + 16,
            (__int64)&v6[v12],
            (struct _KLOCK_ENTRIES *)v13,
            (__int64)v17,
            0x40u,
            v16);
          if ( v16[0] )
          {
            v15 = EtwpCovSampContextAddSamples(v7, (__int64)v17, v16[0], v14);
            if ( v15 != v16[0] )
            {
              break;
            }
          }
          v12 = v13 + (unsigned int)v12;
        }
        while ( (unsigned int)v12 < v11 );
      }
    }
  }
LABEL_5:
  if ( v7 )
  {
    ExReleaseRundownProtection_0(&stru_140F03D20);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
}
