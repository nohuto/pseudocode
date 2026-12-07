/*
 * XREFs of PpmEventTracePlatformIdleAccounting
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PpmTranslatePlatformIdleAccounting
 */

void PpmEventTracePlatformIdleAccounting()
{
  __int64 v0; // rdi
  int v1; // r15d
  _QWORD *Pool2; // rbx
  unsigned int v3; // eax
  __int64 i; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  ULONG v7; // r14d
  PVOID v8; // rax
  void *v9; // rsi
  char v10; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-55h] BYREF
  __int16 v12; // [rsp+38h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-49h] BYREF
  __int16 *v14; // [rsp+50h] [rbp-39h]
  __int64 v15; // [rsp+58h] [rbp-31h]
  char *v16; // [rsp+60h] [rbp-29h]
  __int64 v17; // [rsp+68h] [rbp-21h]
  unsigned int *v18; // [rsp+70h] [rbp-19h]
  __int64 v19; // [rsp+78h] [rbp-11h]
  _QWORD *v20; // [rsp+80h] [rbp-9h]
  int v21; // [rsp+88h] [rbp-1h]
  int v22; // [rsp+8Ch] [rbp+3h]
  __int64 v23; // [rsp+90h] [rbp+7h]
  __int64 v24; // [rsp+98h] [rbp+Fh]

  v11 = 0;
  v12 = 32;
  v10 = 64;
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PLATFORM_IDLE_ACCOUNTING_RUNDOWN) )
    {
      if ( PpmPlatformStates )
      {
        v0 = *(_QWORD *)(PpmPlatformStates + 48);
        v11 = *(_DWORD *)(v0 + 4);
        v1 = 80 * v11;
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 80 * v11, 'eMPP');
        if ( Pool2 )
        {
          v3 = v11;
          for ( i = 0LL; (unsigned int)i < v11; v3 = v11 )
          {
            v5 = 1032LL * (unsigned int)i;
            v6 = 10 * i;
            i = (unsigned int)(i + 1);
            Pool2[v6 + 1] = *(_QWORD *)(v0 + v5 + 120) + *(_QWORD *)(v0 + v5 + 216);
            Pool2[v6 + 2] = *(_QWORD *)(v0 + v5 + 128) + *(_QWORD *)(v0 + v5 + 208);
            Pool2[v6 + 3] = *(_QWORD *)(v0 + v5 + 144);
            Pool2[v6 + 4] = *(_QWORD *)(v0 + v5 + 136);
            Pool2[v6 + 7] = *(_QWORD *)(v0 + v5 + 104);
            Pool2[v6 + 8] = *(_QWORD *)(v0 + v5 + 96);
            Pool2[v6 + 9] = *(_QWORD *)(v0 + v5 + 88);
            Pool2[v6] = *(_QWORD *)(v0 + v5 + 168) + *(_QWORD *)(v0 + v5 + 224);
            Pool2[v6 + 5] = *(_QWORD *)(v0 + v5 + 184);
            Pool2[v6 + 6] = *(_QWORD *)(v0 + v5 + 176);
          }
          v7 = 664 * v3 + 32;
          v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'eMPP');
          v9 = v8;
          if ( v8 )
          {
            PpmTranslatePlatformIdleAccounting(v0, (__int64)v8);
            v14 = &v12;
            UserData.Ptr = (ULONGLONG)v9;
            v16 = &v10;
            UserData.Size = v7;
            v18 = &v11;
            UserData.Reserved = 0;
            v23 = v0 + 16;
            v15 = 2LL;
            v17 = 1LL;
            v19 = 4LL;
            v20 = Pool2;
            v21 = v1;
            v22 = 0;
            v24 = 8LL;
            EtwWrite(PpmEtwHandle, &PPM_ETW_PLATFORM_IDLE_ACCOUNTING_RUNDOWN, 0LL, 6u, &UserData);
            ExFreePoolWithTag(v9, 'eMPP');
          }
          ExFreePoolWithTag(Pool2, 'eMPP');
        }
      }
    }
  }
}
