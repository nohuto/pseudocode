/*
 * XREFs of ProcLibTraceCoordinatedIdleStates
 * Callers:
 *     ProcLibTraceControlCallback
 *     RegisterKernelCoordinatedStates
 *     UpdateKernelCoordinatedStates
 * Callees:
 *     __security_check_cookie
 */

void __fastcall ProcLibTraceCoordinatedIdleStates(char a1)
{
  unsigned int *v1; // rbx
  const EVENT_DESCRIPTOR *v3; // rdi
  int *Pool2; // rsi
  unsigned int v5; // eax
  unsigned int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int v9; // eax
  const EVENT_DESCRIPTOR *v10; // r12
  _BYTE *v11; // rdi
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // eax
  unsigned int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // r14
  unsigned int v18; // eax
  __int64 v19; // r10
  unsigned int v20; // r11d
  __int64 v21; // r9
  unsigned int *v22; // r15
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  int v27; // [rsp+30h] [rbp-79h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+34h] [rbp-75h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-71h] BYREF
  int v30; // [rsp+3Ch] [rbp-6Dh] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-69h] BYREF
  int *v32; // [rsp+50h] [rbp-59h]
  __int64 v33; // [rsp+58h] [rbp-51h]
  int *v34; // [rsp+60h] [rbp-49h]
  __int64 v35; // [rsp+68h] [rbp-41h]
  _PROCESSOR_NUMBER *p_ProcNumber; // [rsp+70h] [rbp-39h]
  __int64 v37; // [rsp+78h] [rbp-31h]
  unsigned __int8 *p_Number; // [rsp+80h] [rbp-29h]
  __int64 v39; // [rsp+88h] [rbp-21h]
  unsigned int *v40; // [rsp+90h] [rbp-19h]
  __int64 v41; // [rsp+98h] [rbp-11h]
  _BYTE *v42; // [rsp+A0h] [rbp-9h]
  int v43; // [rsp+A8h] [rbp-1h]
  int v44; // [rsp+ACh] [rbp+3h]

  v1 = (unsigned int *)Context;
  v29 = 0;
  v27 = 0;
  v30 = 0;
  ProcNumber = 0;
  if ( Context )
  {
    v3 = (const EVENT_DESCRIPTOR *)&PPM_ETW_GET_COORDINATED_IDLE_STATES;
    if ( a1 )
    {
      v3 = &PPM_ETW_GET_COORDINATED_IDLE_STATES_RUNDOWN;
    }
    Pool2 = 0LL;
    if ( EtwEventEnabled(ProcLibEtwHandle, v3) )
    {
      Pool2 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, 12LL * *v1, (ULONG)1919119952);
      if ( !Pool2 )
      {
        return;
      }
      v27 = 0;
      if ( *v1 )
      {
        v5 = 0;
        v6 = 0;
        do
        {
          Pool2[3 * v6] = v1[80 * v6 + 84];
          v7 = 3LL * v5;
          v8 = 80LL * v5;
          Pool2[v7 + 1] = v1[v8 + 85];
          Pool2[v7 + 2] = v1[v8 + 87];
          v5 = v27 + 1;
          v27 = v5;
          v6 = v5;
        }
        while ( v5 < *v1 );
      }
      UserData.Ptr = (unsigned __int64)v1;
      *(_QWORD *)&UserData.Size = 4LL;
      v9 = *v1;
      v32 = Pool2;
      v33 = 12 * v9;
      EtwWrite(ProcLibEtwHandle, v3, 0LL, (ULONG)2, &UserData);
    }
    v10 = (const EVENT_DESCRIPTOR *)&PPM_ETW_GET_COORDINATED_DEPENDENCY;
    v11 = 0LL;
    if ( a1 )
    {
      v10 = &PPM_ETW_GET_COORDINATED_DEPENDENCY_RUNDOWN;
    }
    if ( EtwEventEnabled(ProcLibEtwHandle, v10) )
    {
      v27 = 0;
      v12 = 0;
      if ( *v1 )
      {
        v13 = 0;
        do
        {
          v14 = v1[80 * v13++ + 86];
          if ( v12 >= v14 )
          {
            v14 = v12;
          }
          v27 = v13;
          v12 = v14;
        }
        while ( v13 < *v1 );
      }
      v11 = ExAllocatePool2(POOL_FLAG_PAGED, 13LL * v12, (ULONG)1919119952);
      if ( v11 )
      {
        v15 = 0;
        v27 = 0;
        if ( *v1 )
        {
          v16 = 0LL;
          do
          {
            v29 = 0;
            v17 = 80 * v16;
            if ( v1[80 * v16 + 87] )
            {
              v18 = 0;
              do
              {
                v19 = *(_QWORD *)&v1[v17 + 90];
                v20 = 0;
                v21 = 16LL * v18;
                v22 = (unsigned int *)(v21 + v19 + 4);
                if ( *v22 )
                {
                  do
                  {
                    v23 = *(_QWORD *)(v21 + v19 + 8);
                    v24 = v20++;
                    v25 = 13 * v24;
                    v11[v25] = *(_BYTE *)(v23 + 4 * v24);
                    *(_DWORD *)&v11[v25 + 1] = *(unsigned __int8 *)(v23 + 4 * v24 + 1);
                    *(_DWORD *)&v11[v25 + 5] = *(unsigned __int8 *)(v23 + 4 * v24 + 2);
                    *(_DWORD *)&v11[v25 + 9] = *(unsigned __int8 *)(v23 + 4 * v24 + 3);
                  }
                  while ( v20 < *v22 );
                }
                if ( *(_DWORD *)(v21 + v19) == -1 )
                {
                  v30 = 0;
                  ProcNumber.Group = 0;
                  ProcNumber.Number = 0;
                }
                else
                {
                  v30 = 1;
                  KeGetProcessorNumberFromIndex(*(ULONG *)(v21 + v19), &ProcNumber);
                }
                UserData.Ptr = (unsigned __int64)&v27;
                *(_QWORD *)&UserData.Size = 4LL;
                v32 = (int *)&v29;
                v33 = 4LL;
                v34 = &v30;
                v35 = 4LL;
                p_ProcNumber = &ProcNumber;
                p_Number = &ProcNumber.Number;
                v37 = 2LL;
                v39 = 1LL;
                v40 = v22;
                v41 = 4LL;
                v26 = 13 * *v22;
                v42 = v11;
                v44 = 0;
                v43 = v26;
                EtwWrite(ProcLibEtwHandle, v10, 0LL, (ULONG)7, &UserData);
                v18 = v29 + 1;
                v29 = v18;
              }
              while ( v18 < v1[v17 + 87] );
              v15 = v27;
            }
            v27 = ++v15;
            v16 = v15;
          }
          while ( v15 < *v1 );
        }
      }
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, (ULONG)1919119952);
    }
    if ( v11 )
    {
      ExFreePoolWithTag(v11, (ULONG)1919119952);
    }
  }
}
