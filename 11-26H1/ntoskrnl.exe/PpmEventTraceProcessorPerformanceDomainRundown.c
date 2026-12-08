/*
 * XREFs of PpmEventTraceProcessorPerformanceDomainRundown
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAndGroupAffinityEx
 *     KeQueryGroupAffinity
 */

void __fastcall PpmEventTraceProcessorPerformanceDomainRundown(__int64 a1)
{
  _DWORD *Pool2; // r14
  unsigned __int16 v3; // r8
  USHORT i; // di
  __int64 v5; // rax
  _GROUP_AFFINITY *v6; // rbx
  BOOL v7; // eax
  unsigned __int16 v8; // r9
  unsigned int j; // ebx
  unsigned int v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // edi
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // r10
  unsigned __int16 k; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int16 m; // dx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rax
  unsigned __int16 v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[68]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v30[512]; // [rsp+480h] [rbp+380h] BYREF

  v27 = 0;
  v28 = 0;
  if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PERF_DOMAIN_RUNDOWN) )
  {
    Pool2 = 0LL;
    v3 = 0;
    v27 = 0;
    for ( i = 0; i < 0x20u; ++i )
    {
      v5 = 16LL * v3;
      v6 = (_GROUP_AFFINITY *)&v30[v5];
      *(_QWORD *)&v30[v5 + 8] = 0LL;
      *(_WORD *)&v30[v5 + 8] = i;
      v6->Mask = KeQueryGroupAffinity(i);
      v7 = KeAndGroupAffinityEx((struct _KAFFINITY_EX *)(a1 + 24), v6, v6);
      v3 = v27;
      if ( v7 )
      {
        v3 = ++v27;
      }
    }
    v8 = 0;
    UserData[0].Ptr = (ULONGLONG)&v27;
    *(_QWORD *)&UserData[0].Size = 2LL;
    for ( j = 1; v8 < v3; *((_QWORD *)&UserData[0].Size + v20) = 8LL )
    {
      v18 = j;
      v19 = 16LL * v8++;
      UserData[v18].Ptr = (ULONGLONG)&v30[v19 + 8];
      *(_QWORD *)&UserData[v18].Size = 2LL;
      v20 = j + 1;
      j += 2;
      v20 *= 2LL;
      *(&UserData[0].Ptr + v20) = (ULONGLONG)&v30[v19];
    }
    v10 = *(_DWORD *)(a1 + 296);
    v11 = 0LL;
    v12 = j;
    v28 = 0;
    v13 = j;
    v14 = j + 1;
    UserData[v12].Ptr = (ULONGLONG)&v28;
    *(_QWORD *)&UserData[v12].Size = 4LL;
    if ( v10 )
    {
      v16 = *(_QWORD *)(a1 + 312);
      for ( k = 0; k < v10; ++k )
      {
        if ( *(_DWORD *)(v16 + 1224LL * k + 16) == 1 )
        {
          v11 = (unsigned int)(v11 + 1);
          v28 = v11;
        }
      }
      if ( (_DWORD)v11 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * v11, 'eMPP');
        if ( !Pool2 )
        {
          return;
        }
        v21 = 0LL;
        for ( m = 0; (unsigned int)m < *(_DWORD *)(a1 + 296); ++m )
        {
          v25 = *(_QWORD *)(a1 + 312);
          v26 = 1224LL * m;
          if ( *(_DWORD *)(v25 + v26 + 16) == 1 )
          {
            Pool2[v21] = *(_DWORD *)(v25 + v26 + 20);
            v21 = (unsigned int)(v21 + 1);
          }
        }
        v23 = v14;
        v14 = v13 + 2;
        v23 *= 2LL;
        v24 = 4 * v28;
        *(&UserData[0].Ptr + v23) = (ULONGLONG)Pool2;
        *(&UserData[0].Size + 2 * v23) = v24;
        *(&UserData[0].Reserved + 2 * v23) = 0;
      }
    }
    v15 = v14;
    UserData[v15].Ptr = a1 + 448;
    *(_QWORD *)&UserData[v15].Size = 4LL;
    EtwWrite(PpmEtwHandle, &PPM_ETW_PERF_DOMAIN_RUNDOWN, 0LL, v14 + 1, UserData);
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'eMPP');
    }
  }
}
