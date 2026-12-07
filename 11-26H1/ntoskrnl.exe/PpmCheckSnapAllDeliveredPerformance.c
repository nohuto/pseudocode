/*
 * XREFs of PpmCheckSnapAllDeliveredPerformance
 * Callers:
 *     PpmCheckUpdateDeliveredPerformanceIfTracingEnabled
 * Callees:
 *     __security_check_cookie
 *     HvlGetReferenceTime
 *     HvlUpdatePerformanceStateCountersForLp
 *     KeGetPrcb
 *     memmove
 *     memset_0
 *     PpmCheckQueuePhaseActions
 *     PpmPerfSnapDeliveredPerformance
 */

__int64 PpmCheckSnapAllDeliveredPerformance()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdi
  char v3; // r12
  unsigned __int64 i; // r13
  unsigned int j; // esi
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // cx
  unsigned __int16 Count; // bx
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  unsigned __int16 k; // bx
  unsigned __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rsi
  __int64 Prcb; // rax
  unsigned int v18; // edx
  __int64 v19; // rcx
  __int64 m; // rbx
  unsigned int n; // edi
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rbx
  char v26; // al
  unsigned __int16 v27; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v28; // [rsp+32h] [rbp-CEh]
  int v29; // [rsp+34h] [rbp-CCh]
  _QWORD v30[33]; // [rsp+38h] [rbp-C8h] BYREF

  memset_0(&v27, 0, 0x108uLL);
  v2 = PpmPerfDomainHead;
  v3 = 0;
  for ( i = 0LL; (__int64 *)v2 != &PpmPerfDomainHead; v2 = *(_QWORD *)v2 )
  {
    for ( j = 0; j < *(_DWORD *)(v2 + 296); ++j )
    {
      v6 = *(_QWORD *)(v2 + 312);
      v7 = 1224LL * j;
      if ( *(_DWORD *)(v6 + v7 + 16) == 1 )
      {
        if ( !i )
        {
          i = HvlGetReferenceTime(v1, v0);
        }
        v25 = *(_QWORD *)(v6 + 1224LL * j);
        v26 = PpmPerfSnapDeliveredPerformance(v25, 0, i - 50000);
        LOBYTE(v1) = v26 == 0;
        *(_BYTE *)(v25 + 80) = v26 == 0;
        if ( !v26 )
        {
          HvlUpdatePerformanceStateCountersForLp(*(_DWORD *)(v6 + v7 + 20));
          v3 = 1;
        }
      }
    }
  }
  v28 = 32;
  memset_0(v30, 0, 0x100uLL);
  v8 = v28;
  v9 = 0;
  Count = v28;
  v29 = 0;
  if ( PpmCheckRegistered.Count <= v28 )
  {
    Count = PpmCheckRegistered.Count;
  }
  v27 = Count;
  if ( Count )
  {
    memmove(v30, &PpmCheckRegistered.8, 8LL * Count);
    v8 = v28;
    v9 = Count;
  }
  if ( v9 < v8 )
  {
    do
    {
      v11 = v9++;
      v30[v11] = 0LL;
    }
    while ( v9 < v28 );
  }
  v12 = v30[0];
  for ( k = 0; ; v12 = v30[k] )
  {
    while ( v12 )
    {
      _BitScanForward64(&v14, v12);
      v15 = k << 6;
      v12 &= ~(1LL << v14);
      v16 = *((unsigned int *)qword_140F27D28 + (unsigned int)(unsigned __int8)v14 + v15);
      Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + (unsigned int)(unsigned __int8)v14 + v15));
      if ( PpmPerfSnapDeliveredPerformance(Prcb + 35392, 0, 0LL) )
      {
        v18 = *((_DWORD *)KiGlobalState + v16);
        v19 = v18 >> 6;
        if ( v27 > (unsigned int)v19 )
        {
          v30[v19] &= ~(1LL << (v18 & 0x3F));
        }
      }
    }
    if ( ++k >= (unsigned int)v27 )
    {
      break;
    }
  }
  if ( v3 )
  {
    for ( m = PpmPerfDomainHead; (__int64 *)m != &PpmPerfDomainHead; m = *(_QWORD *)m )
    {
      for ( n = 0; n < *(_DWORD *)(m + 296); ++n )
      {
        v23 = *(_QWORD *)(m + 312);
        if ( *(_DWORD *)(v23 + 1224LL * n + 16) == 1 )
        {
          v24 = *(_QWORD *)(v23 + 1224LL * n);
          if ( *(_BYTE *)(v24 + 80) )
          {
            *(_BYTE *)(v24 + 80) = 0;
            PpmPerfSnapDeliveredPerformance(*(_QWORD *)(v23 + 1224LL * n), 1, i);
          }
        }
      }
    }
  }
  return PpmCheckQueuePhaseActions((__int64)&v27, 0);
}
