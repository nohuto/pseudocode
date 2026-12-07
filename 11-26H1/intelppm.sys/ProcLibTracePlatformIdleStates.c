/*
 * XREFs of ProcLibTracePlatformIdleStates
 * Callers:
 *     ProcLibTraceControlCallback
 *     RegisterKernelPlatformStates
 *     UpdateKernelPlatformStates
 * Callees:
 *     __security_check_cookie
 */

void __fastcall ProcLibTracePlatformIdleStates(char a1)
{
  _DWORD *v1; // rdi
  const EVENT_DESCRIPTOR *v2; // r15
  unsigned int v3; // edx
  unsigned int v4; // r8d
  __int64 v5; // rax
  _WORD *Pool2; // rsi
  __int64 v7; // rax
  __int64 v8; // r14
  unsigned int *v9; // r12
  ULONG v10; // r9d
  unsigned int v11; // r13d
  __int64 v12; // rbx
  __int64 v13; // rdx
  unsigned int v14; // eax
  int v15; // [rsp+30h] [rbp-89h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+34h] [rbp-85h] BYREF
  int v17; // [rsp+38h] [rbp-81h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-79h] BYREF
  __int64 v19; // [rsp+50h] [rbp-69h]
  __int64 v20; // [rsp+58h] [rbp-61h]
  __int64 v21; // [rsp+60h] [rbp-59h]
  __int64 v22; // [rsp+68h] [rbp-51h]
  int *v23; // [rsp+70h] [rbp-49h]
  __int64 v24; // [rsp+78h] [rbp-41h]
  __int64 v25; // [rsp+80h] [rbp-39h]
  __int64 v26; // [rsp+88h] [rbp-31h]
  __int64 v27; // [rsp+90h] [rbp-29h]
  __int64 v28; // [rsp+98h] [rbp-21h]
  unsigned int *v29; // [rsp+A0h] [rbp-19h]
  __int64 v30; // [rsp+A8h] [rbp-11h]
  _WORD *v31; // [rsp+B0h] [rbp-9h]
  int v32; // [rsp+B8h] [rbp-1h]
  int v33; // [rsp+BCh] [rbp+3h]

  v1 = Src;
  v15 = 0;
  v17 = 0;
  ProcNumber = 0;
  if ( Src )
  {
    v2 = (const EVENT_DESCRIPTOR *)&PPM_ETW_GET_PLATFORM_IDLE_STATE;
    if ( a1 )
    {
      v2 = &PPM_ETW_GET_PLATFORM_IDLE_STATE_RUNDOWN;
    }
    if ( EtwEventEnabled(ProcLibEtwHandle, v2) )
    {
      v15 = 0;
      Pool2 = 0LL;
      if ( !v1[1] )
      {
        goto LABEL_16;
      }
      v3 = 0;
      v4 = 0;
      do
      {
        v5 = (unsigned int)v1[12 * v4 + 16];
        if ( (unsigned int)v5 <= v3 )
        {
          v5 = v3;
        }
        v15 = ++v4;
        v3 = v5;
      }
      while ( v4 < v1[1] );
      if ( !(_DWORD)v5 || (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 12 * v5, (ULONG)1919119952)) != 0LL )
      {
LABEL_16:
        v15 = 0;
        if ( v1[1] )
        {
          v7 = 0LL;
          do
          {
            *(_QWORD *)&UserData.Size = 4LL;
            v8 = 12 * v7;
            UserData.Ptr = (unsigned __int64)&v15;
            v20 = 2LL;
            v22 = 1LL;
            v19 = (__int64)&v1[12 * v7 + 12];
            v9 = &v1[12 * v7 + 16];
            v10 = 7;
            v21 = (__int64)&v1[12 * v7 + 12] + 2;
            v17 = LOBYTE(v1[12 * v7 + 13]);
            v23 = &v17;
            v24 = 4LL;
            v25 = (__int64)&v1[12 * v7 + 14];
            v26 = 4LL;
            v27 = (__int64)&v1[12 * v7 + 15];
            v28 = 4LL;
            v29 = v9;
            v30 = 4LL;
            if ( *v9 )
            {
              v11 = 0;
              do
              {
                v12 = v11;
                KeGetProcessorNumberFromIndex(*(ULONG *)(*(_QWORD *)&v1[v8 + 22] + 8LL * v11), &ProcNumber);
                v13 = 3LL * v11;
                Pool2[2 * v13] = ProcNumber.Group;
                ++v11;
                LOBYTE(Pool2[2 * v13 + 1]) = ProcNumber.Number;
                HIBYTE(Pool2[2 * v13 + 1]) = *(_BYTE *)(*(_QWORD *)&v1[v8 + 22] + 8 * v12 + 4);
                *(_DWORD *)&Pool2[2 * v13 + 2] = *(unsigned __int8 *)(*(_QWORD *)&v1[v8 + 22] + 8 * v12 + 5);
                *(_DWORD *)&Pool2[2 * v13 + 4] = *(unsigned __int8 *)(*(_QWORD *)&v1[v8 + 22] + 8 * v12 + 6);
                v14 = *v9;
              }
              while ( v11 < *v9 );
              v31 = Pool2;
              v10 = 8;
              v32 = 12 * v14;
              v33 = 0;
            }
            EtwWrite(ProcLibEtwHandle, v2, 0LL, v10, &UserData);
            v7 = (unsigned int)(v15 + 1);
            v15 = v7;
          }
          while ( (unsigned int)v7 < v1[1] );
        }
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, (ULONG)1919119952);
        }
      }
    }
  }
}
