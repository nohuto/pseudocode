/*
 * XREFs of EtwpUpdateGlobalGroupMasks
 * Callers:
 *     EtwDereferenceSpinLockCounters
 *     EtwpCoverageSamplerStart
 *     EtwpCoverageSamplerStop
 *     EtwpUpdateKernelGroupsWork
 *     EtwpUpdateSelectedGroupMasks
 *     EtwReferenceSpinLockCounters
 * Callees:
 *     __security_check_cookie
 *     EtwpDisableKernelTrace
 *     EtwpEnableKernelTrace
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     PsGetServerSiloGlobals
 *     PsIsServerSilo
 *     PspGetNextJob
 */

__int64 __fastcall EtwpUpdateGlobalGroupMasks(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  unsigned int v6; // r8d
  __int64 i; // rcx
  bool v8; // zf
  __int128 v9; // xmm1
  __int64 *v10; // rcx
  __int64 *NextJob; // rax
  __int64 v12; // r8
  __int64 *v13; // rax
  __int64 k; // rdx
  __int64 m; // rax
  __m128 v16; // xmm2
  __m128 v17; // xmm1
  int v18; // edi
  __int64 j; // rdx
  __int64 n; // rdx
  int v22; // ecx
  __int128 v23; // [rsp+30h] [rbp-29h] BYREF
  __int128 v24; // [rsp+40h] [rbp-19h]
  _OWORD v25[2]; // [rsp+50h] [rbp-9h] BYREF
  _OWORD v26[2]; // [rsp+70h] [rbp+17h] BYREF

  v3 = a3;
  v4 = a2;
  memset(v25, 0, sizeof(v25));
  memset(v26, 0, sizeof(v26));
  KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
  if ( (unsigned int)v3 < 8
    && ((unsigned int)v4 >= *(_DWORD *)(a1 + 16) || (*(_BYTE *)(*(_QWORD *)(a1 + 712) + 8 * v4) & 1) != 0) )
  {
    v18 = -2147483611;
  }
  else
  {
    v6 = 0;
    v23 = 0LL;
    v24 = 0LL;
    do
    {
      for ( i = 0LL; i != 8; ++i )
      {
        *((_DWORD *)&v23 + i) |= *(_DWORD *)(a1 + 32LL * v6 + 4 * i + 4556);
      }
      ++v6;
    }
    while ( v6 < 0xA );
    v8 = EtwpBootPhase == 0;
    v9 = v24;
    *(_OWORD *)(a1 + 4524) = v23;
    *(_OWORD *)(a1 + 4540) = v9;
    if ( !v8 )
    {
      v10 = 0LL;
      while ( 1 )
      {
        NextJob = PspGetNextJob(v10);
        v10 = NextJob;
        if ( !NextJob )
        {
          break;
        }
        if ( (NextJob[194] & 0x40000000) != 0 && PsIsServerSilo((__int64)NextJob) )
        {
LABEL_11:
          v12 = *((_QWORD *)PsGetServerSiloGlobals((_EJOB *)v10) + 104);
          if ( v12 )
          {
            for ( j = 0LL; j != 8; ++j )
            {
              *((_DWORD *)&v23 + j) |= *(_DWORD *)(v12 + 4 * j + 4524);
            }
          }
          while ( 1 )
          {
            v13 = PspGetNextJob(v10);
            v10 = v13;
            if ( !v13 )
            {
              goto LABEL_16;
            }
            if ( (v13[194] & 0x40000000) != 0 && PsIsServerSilo((__int64)v13) )
            {
              goto LABEL_11;
            }
          }
        }
      }
    }
LABEL_16:
    for ( k = 0LL; k != 8; ++k )
    {
      *((_DWORD *)&v23 + k) |= *(_DWORD *)(EtwpHostSiloState + 4 * k + 4524);
    }
    for ( m = 0LL; m != 2; ++m )
    {
      v16 = (__m128)_mm_loadu_si128((const __m128i *)((char *)&v23 + 1 * m));
      v17 = (__m128)_mm_loadu_si128((const __m128i *)&PerfGlobalGroupMask[m]);
      v26[m] = _mm_andnot_ps(v16, v17);
      v25[m] = _mm_andnot_ps(v17, v16);
    }
    EtwpDisableKernelTrace(&v23, (__int64)v26, (__int64 *)a1, v4);
    v18 = EtwpEnableKernelTrace(&v23, v25, (__int64 *)a1, v4);
    if ( v18 < 0 )
    {
      for ( n = 0LL; n != 8; ++n )
      {
        v22 = ~*((_DWORD *)v25 + n);
        *(_DWORD *)(a1 + 4 * n + 4524) &= v22;
        *(_DWORD *)(a1 + 32 * v3 + 4 * n + 4556) &= v22;
        *((_DWORD *)&v23 + n) &= v22;
      }
    }
    PerfGlobalGroupMask[0] = v23;
    xmmword_140FC1C10 = v24;
    if ( (BYTE4(v23) & 4) != 0 )
    {
      _interlockedbittestandset(&KiCpuTracingFlags, 0);
    }
    else
    {
      _interlockedbittestandreset(&KiCpuTracingFlags, 0);
    }
  }
  KeReleaseMutex(&EtwpGroupMaskMutex, 0);
  return (unsigned int)v18;
}
