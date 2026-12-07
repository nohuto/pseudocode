/*
 * XREFs of Amd64AllocateCounter
 * Callers:
 *     Amd64EnableMonitoring
 * Callees:
 *     Amd64CheckCoreEventConstraints
 *     HalpAllocateHalCounters
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall Amd64AllocateCounter(signed __int32 a1, __int64 a2, _DWORD *a3, _BYTE *a4, int *a5)
{
  __int64 HalCounters; // rax
  __int64 v8; // rdx
  int v10; // ecx
  int v11; // esi
  int v12; // ecx
  __int64 v13; // r13
  __int64 v14; // rbp
  __int64 v15; // rdi
  __int64 i; // r15
  unsigned int v17; // r8d
  __int64 j; // rcx
  __int64 v19; // rdx
  signed __int64 v20; // rax
  signed __int64 v21; // rtt
  __int64 v22; // rbx
  int v23; // edx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // edx
  __int64 v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  __int64 v31; // rbx
  _QWORD *v32; // rax
  _BYTE v33[72]; // [rsp+20h] [rbp-48h] BYREF

  v33[0] = 0;
  *a4 = 0;
  HalCounters = HalpAllocateHalCounters();
  if ( (int)HalCounters < 0 )
  {
    return 2147483665LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v10 = *(_DWORD *)(v8 + 312);
  v11 = 0;
  if ( v10 )
  {
    v12 = v10 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v11 = 101;
      }
    }
    else
    {
      v11 = 100;
    }
  }
  LODWORD(HalCounters) = KeGetPcr()->Prcb.Number;
  v13 = (unsigned int)HalCounters;
  v14 = *(_QWORD *)(KiProcessorBlock[HalCounters] + 88);
  if ( v11 )
  {
    if ( v11 == 100 )
    {
      v14 += 48LL;
    }
    else
    {
      v14 += 72LL;
    }
  }
  v15 = *(_QWORD *)(v14 + 16);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v17 = *(_DWORD *)(v14 + 4);
    if ( (unsigned int)i >= v17 )
    {
      _InterlockedAdd((volatile signed __int32 *)&KeGetCurrentPrcb()->HalReserved[3], 0xFFFFFFFE);
      return 2147483665LL;
    }
    if ( (unsigned int)(v11 - 100) <= 1 )
    {
      if ( a1 != 1 )
      {
        return 3221225659LL;
      }
      for ( j = 0LL; (unsigned int)j < v17; j = (unsigned int)(j + 1) )
      {
        if ( *(_DWORD *)a2 == *(_DWORD *)(v15 + 48 * j + 36) )
        {
          v19 = *(_QWORD *)(v15 + 48 * j + 16);
          _m_prefetchw((const void *)(v19 + 8));
          v20 = *(_QWORD *)(v19 + 8);
          while ( (unsigned __int64)(v20 + 1) > 1 )
          {
            v21 = v20;
            v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 8), v20 + 1, v20);
            if ( v21 == v20 )
            {
              *a3 = j;
              *a5 = v11;
              *a4 = 1;
              return 0LL;
            }
          }
          if ( v20 )
          {
            __fastfail(0xEu);
          }
          break;
        }
      }
    }
    v22 = 48 * i;
    if ( *(_DWORD *)(v15 + 48 * i + 24) != 3 )
    {
      continue;
    }
    v23 = 0;
    if ( v11 != 100 )
    {
      if ( v11 != 101 )
      {
        goto LABEL_39;
      }
      v24 = *(_QWORD *)(KiProcessorBlock[v13] + 88);
      if ( v24 == -48 )
      {
        v23 = 0;
      }
      else
      {
        v23 = *(_DWORD *)(v24 + 52);
      }
    }
    v25 = *(_QWORD *)(KiProcessorBlock[v13] + 88);
    v26 = v25 + 24;
    if ( v25 != -24 )
    {
      v26 = *(_DWORD *)(v25 + 28);
    }
    v27 = v26 + v23;
    v28 = *(_QWORD *)(KiProcessorBlock[v13] + 88);
    if ( v28 )
    {
      LODWORD(v28) = *(_DWORD *)(v28 + 4);
    }
    v23 = v28 + v27;
LABEL_39:
    if ( (__readmsr(*((_DWORD *)&Amd64EventSelectRegisters + (unsigned int)(v23 + i))) & 0xF004000FFLL) != 0 )
    {
      continue;
    }
    if ( v11 )
    {
      break;
    }
    if ( Amd64CheckCoreEventConstraints(i, 0, *(_QWORD *)(a2 + 304), v33) )
    {
      goto LABEL_47;
    }
LABEL_45:
    ;
  }
  if ( (unsigned int)(v11 - 100) <= 1
    && _InterlockedCompareExchange((volatile signed __int32 *)(v22 + v15 + 24), a1, 3) != 3 )
  {
    goto LABEL_45;
  }
LABEL_47:
  *(_BYTE *)(v15 + v22 + 40) = 0;
  *(LARGE_INTEGER *)(v15 + v22 + 8) = KeQueryPerformanceCounter(0LL);
  *(_DWORD *)(v15 + v22 + 24) = a1;
  if ( a1 == 2 )
  {
    v29 = *(_QWORD **)(v15 + v22 + 16);
    *(_DWORD *)(v15 + v22 + 36) = 24;
    *(_QWORD *)(v15 + 48 * i) = 0LL;
    *v29 = 0LL;
  }
  else
  {
    v30 = *(_QWORD **)(v15 + v22 + 16);
    *(_DWORD *)(v15 + v22 + 36) = *(_DWORD *)a2;
    *(_QWORD *)(v15 + 48 * i) = *(unsigned int *)(a2 + 24);
    *v30 = *(_QWORD *)(a2 + 304);
    if ( (unsigned int)(v11 - 100) <= 1 )
    {
      *(_QWORD *)(*(_QWORD *)(v15 + v22 + 16) + 8LL) = 1LL;
    }
    if ( v33[0] )
    {
      *(_BYTE *)(*(_QWORD *)(v15 + v22 + 16) + 8LL) = 1;
      v31 = 6LL * (unsigned int)(i + 1);
      *(_BYTE *)(v15 + 48LL * (unsigned int)(i + 1) + 40) = 0;
      *(LARGE_INTEGER *)(v15 + 8 * v31 + 8) = KeQueryPerformanceCounter(0LL);
      v32 = *(_QWORD **)(v15 + 48LL * (unsigned int)(i + 1) + 16);
      *(_DWORD *)(v15 + 8 * v31 + 24) = a1;
      *(_DWORD *)(v15 + 8 * v31 + 36) = 25;
      *v32 = 0xF000000FFLL;
    }
  }
  *a3 = i;
  *a5 = v11;
  return 0LL;
}
