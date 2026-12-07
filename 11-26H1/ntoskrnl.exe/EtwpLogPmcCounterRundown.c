/*
 * XREFs of EtwpLogPmcCounterRundown
 * Callers:
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpStopLoggerInstance
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpLogKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall EtwpLogPmcCounterRundown(__int64 a1, int a2)
{
  unsigned int v2; // esi
  _QWORD *Pool2; // rbx
  _QWORD *v5; // rdi
  void *v6; // r14
  __int64 v7; // r12
  unsigned int v8; // ebp
  unsigned int v9; // r9d
  char *v10; // r15
  const WCHAR *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rsi
  unsigned int v14; // ebp
  char *v15; // rax
  char *v16; // r13
  unsigned int v17; // esi
  unsigned int *v18; // r15
  __int64 v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // [rsp+30h] [rbp-48h]
  char *v24; // [rsp+38h] [rbp-40h]
  unsigned int v26; // [rsp+90h] [rbp+18h] BYREF
  int v27; // [rsp+98h] [rbp+20h] BYREF

  v2 = KeNumberProcessors_0;
  v26 = 0;
  v23 = KeNumberProcessors_0;
  v27 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(32 * EtwpMaxPmcCounter + 32), 'twtE');
  if ( Pool2 )
  {
    v5 = 0LL;
    v24 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(24 * EtwpMaxPmcCounter), 'twtE');
    v6 = v24;
    if ( v24 )
    {
      v7 = *(_QWORD *)(a1 + 1064);
      if ( *(_DWORD *)(v7 + 20) )
      {
        v8 = 0;
        v26 = *(_DWORD *)(v7 + 20);
        *Pool2 = &v26;
        Pool2[1] = 4LL;
        v9 = v26;
        if ( v26 )
        {
          do
          {
            v27 = 0;
            v10 = &v24[24 * v8];
            *(_DWORD *)v10 = *(_DWORD *)(*(_QWORD *)v7 + 4LL * v8);
            if ( (int)guard_dispatch_icall_no_overrides(1LL, 24LL, v10, &v27) < 0 )
            {
              v11 = L"Unknown";
            }
            else
            {
              v11 = (const WCHAR *)*((_QWORD *)v10 + 2);
            }
            v12 = -1LL;
            do
            {
              ++v12;
            }
            while ( v11[v12] );
            v13 = 2LL * v8++;
            Pool2[v13 + 2] = v11;
            Pool2[v13 + 3] = (unsigned int)(2 * v12 + 2);
            v9 = v26;
          }
          while ( v8 < v26 );
          v2 = v23;
        }
        EtwpLogKernelEvent((_DWORD)Pool2, EtwpHostSiloState, a2, v9 + 1, 3888, 5249026);
        if ( *(_QWORD *)(a1 + 24) == 1LL )
        {
          v14 = 16 * v26 + 24;
          v15 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'twtE');
          v5 = v15;
          if ( v15 )
          {
            if ( v2 )
            {
              v16 = v15 + 8;
              v17 = 0;
              v18 = (unsigned int *)(v15 + 16);
              do
              {
                v19 = *(_QWORD *)(v7 + 8LL * v17 + 24);
                if ( v19 )
                {
                  *v5 = v19;
                  if ( (int)guard_dispatch_icall_no_overrides(52LL, v14, v5, &v27) >= 0 )
                  {
                    *Pool2 = v16;
                    v20 = 0;
                    Pool2[1] = 4LL;
                    Pool2[2] = v18;
                    Pool2[3] = 4LL;
                    while ( v20 < *v18 )
                    {
                      v21 = 2LL * v20;
                      if ( !BYTE5(v5[v21 + 4]) )
                      {
                        goto LABEL_17;
                      }
                      v22 = 4LL * v20;
                      Pool2[v22 + 4] = &v5[2 * v20 + 4];
                      Pool2[v22 + 5] = 4LL;
                      Pool2[v22 + 6] = &v5[v21 + 3];
                      ++v20;
                      Pool2[v22 + 7] = 8LL;
                    }
                    EtwpLogKernelEvent((_DWORD)Pool2, EtwpHostSiloState, a2, 2 * *v18 + 2, 3889, 5249026);
                  }
                }
                ++v17;
              }
              while ( v17 < v23 );
LABEL_17:
              v6 = v24;
            }
          }
        }
      }
    }
    ExFreePoolWithTag(Pool2, 0);
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
  }
}
