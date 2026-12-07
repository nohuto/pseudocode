/*
 * XREFs of PpmEventTraceProcessorIdleAccounting
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PpmTranslateIdleAccounting
 */

__int64 __fastcall PpmEventTraceProcessorIdleAccounting(__int64 a1)
{
  unsigned int *v2; // rbx
  unsigned int v3; // esi
  _QWORD *Pool2; // rdi
  unsigned int i; // r9d
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  PVOID v10; // rax
  void *v11; // rbx
  __int16 v12; // cx
  __int16 v13; // [rsp+40h] [rbp-69h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-65h] BYREF
  ULONGLONG v15; // [rsp+48h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-59h] BYREF
  __int16 *v17; // [rsp+60h] [rbp-49h]
  __int64 v18; // [rsp+68h] [rbp-41h]
  __int64 v19; // [rsp+70h] [rbp-39h]
  __int64 v20; // [rsp+78h] [rbp-31h]
  ULONGLONG *v21; // [rsp+80h] [rbp-29h]
  __int64 v22; // [rsp+88h] [rbp-21h]
  int *v23; // [rsp+90h] [rbp-19h]
  __int64 v24; // [rsp+98h] [rbp-11h]
  _QWORD *v25; // [rsp+A0h] [rbp-9h]
  int v26; // [rsp+A8h] [rbp-1h]
  int v27; // [rsp+ACh] [rbp+3h]

  v13 = 0;
  v14 = 0;
  v15 = 0LL;
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_IDLE_ACCOUNTING_RUNDOWN) )
    {
      if ( *(_QWORD *)(a1 + 35008) )
      {
        v2 = *(unsigned int **)(a1 + 35016);
        if ( v2 )
        {
          v3 = *v2;
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 80 * *v2, 'eMPP');
          if ( Pool2 )
          {
            for ( i = 0; i < v3; Pool2[v9 + 6] = *(_QWORD *)((char *)v2 + v8 + 168) )
            {
              v7 = i;
              v8 = i++;
              v8 <<= 10;
              v9 = 10 * v7;
              Pool2[v9] = *(_QWORD *)((char *)v2 + v8 + 144);
              Pool2[v9 + 2] = *(_QWORD *)((char *)v2 + v8 + 152);
              Pool2[v9 + 3] = *(_QWORD *)((char *)v2 + v8 + 112);
              Pool2[v9 + 4] = *(_QWORD *)((char *)v2 + v8 + 120);
              Pool2[v9 + 7] = *(_QWORD *)((char *)v2 + v8 + 96);
              Pool2[v9 + 8] = *(_QWORD *)((char *)v2 + v8 + 88);
              Pool2[v9 + 9] = *(_QWORD *)((char *)v2 + v8 + 80);
              Pool2[v9 + 1] = *(_QWORD *)((char *)v2 + v8 + 160) + *(_QWORD *)((char *)v2 + v8 + 216);
              Pool2[v9 + 5] = *(_QWORD *)((char *)v2 + v8 + 176);
            }
            v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (416 * v3) | 0x18, 'eMPP');
            v11 = v10;
            if ( v10 )
            {
              PpmTranslateIdleAccounting(a1 + 35008, (__int64)v10, &v15);
              v12 = *(unsigned __int8 *)(a1 + 208);
              v17 = &v13;
              UserData.Reserved = 0;
              v19 = a1 + 209;
              v13 = v12;
              v21 = &v15;
              v23 = (int *)&v14;
              v27 = 0;
              UserData.Ptr = (ULONGLONG)v11;
              UserData.Size = (416 * v3) | 0x18;
              v18 = 2LL;
              v20 = 1LL;
              v22 = 8LL;
              v25 = Pool2;
              v26 = 80 * v3;
              v14 = v3;
              v24 = 4LL;
              EtwWriteEx(PpmEtwHandle, &PPM_ETW_IDLE_ACCOUNTING_RUNDOWN, 0LL, 0, 0LL, 0LL, 6u, &UserData);
              ExFreePoolWithTag(v11, 'eMPP');
            }
            ExFreePoolWithTag(Pool2, 'eMPP');
          }
        }
      }
    }
  }
  return 0LL;
}
