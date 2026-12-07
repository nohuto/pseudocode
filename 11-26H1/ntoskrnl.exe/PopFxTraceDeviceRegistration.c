/*
 * XREFs of PopFxTraceDeviceRegistration
 * Callers:
 *     PopDiagTraceFxRundown
 *     PopFxRegisterDevice
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PopDiagTraceFxComponentRegistration
 *     PopDiagTraceFxDeviceRegistration
 *     PopFxAddLogEntry
 *     PopFxTracePerfRegistration
 *     PopPepGetComponentVetoMasks
 *     PopPepGetDeviceVetoMasks
 */

void __fastcall PopFxTraceDeviceRegistration(__int64 a1, char a2)
{
  const EVENT_DESCRIPTOR *v4; // rbx
  __int64 v5; // rcx
  const EVENT_DESCRIPTOR *v6; // r13
  unsigned int v7; // esi
  __int64 v8; // r8
  unsigned int v9; // edx
  unsigned int i; // ebx
  char *Pool2; // rax
  _DWORD *v12; // r14
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rbx
  char *v16; // r12
  __int64 v17; // rbp
  __int64 j; // r9
  __int64 v19; // r8
  int v20; // eax
  unsigned int *v21; // rcx
  __int64 v22; // [rsp+40h] [rbp-58h] BYREF
  int v23; // [rsp+48h] [rbp-50h]

  if ( a2 )
  {
    v4 = &POP_ETW_EVENT_DEVICE_REGISTRATION_RUNDOWN;
  }
  else
  {
    PopFxAddLogEntry(*(_QWORD *)(a1 + 48), 0, 1, *(unsigned int *)(a1 + 868));
    v4 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_DEVICE_REGISTRATION;
  }
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, v4) )
  {
    v5 = *(_QWORD *)(a1 + 56);
    v22 = 0LL;
    v23 = 0;
    PopPepGetDeviceVetoMasks(v5, (__int64)&v22);
    PopDiagTraceFxDeviceRegistration(
      v4,
      *(_QWORD *)(a1 + 48),
      *(_QWORD *)(a1 + 64),
      *(_DWORD *)(*(_QWORD *)(a1 + 48) + 156LL),
      *(_DWORD *)(a1 + 32),
      (unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 128LL),
      *(_DWORD *)(a1 + 868),
      (__int64)&v22);
    v6 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_COMPONENT_REGISTRATION_RUNDOWN;
    if ( !a2 )
    {
      v6 = &POP_ETW_EVENT_COMPONENT_REGISTRATION;
    }
    if ( EtwEventEnabled(PopDiagHandle, v6) )
    {
      v7 = *(_DWORD *)(a1 + 868);
      if ( v7 )
      {
        v8 = *(_QWORD *)(a1 + 872);
        v9 = 1;
        for ( i = *(_DWORD *)(*(_QWORD *)v8 + 156LL); v9 < v7; i = v13 )
        {
          v13 = *(_DWORD *)(*(_QWORD *)(v8 + 8LL * v9) + 156LL);
          if ( v13 <= i )
          {
            v13 = i;
          }
          ++v9;
        }
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 28 * i, 'MXFP');
        v12 = Pool2;
        if ( Pool2 )
        {
          v14 = i;
          v15 = 0LL;
          v16 = &Pool2[24 * v14];
          do
          {
            v17 = *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v15);
            memset_0(v16, 0, 4LL * *(unsigned int *)(v17 + 156));
            PopPepGetComponentVetoMasks(*(_QWORD *)(a1 + 56), v15, (__int64)v16);
            for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v17 + 156); v12[2 * v19 + 5] = v20 )
            {
              v19 = 3 * j;
              *(_QWORD *)&v12[2 * v19] = *(_QWORD *)(*(_QWORD *)(v17 + 160) + 24 * j);
              *(_QWORD *)&v12[2 * v19 + 2] = *(_QWORD *)(*(_QWORD *)(v17 + 160) + 24 * j + 8);
              v12[2 * v19 + 4] = *(_DWORD *)(*(_QWORD *)(v17 + 160) + 24 * j + 16);
              v20 = *(_DWORD *)&v16[4 * j];
              j = (unsigned int)(j + 1);
            }
            PopDiagTraceFxComponentRegistration(
              v6,
              *(_QWORD *)(a1 + 48),
              v15,
              *(int *)(v17 + 88) < 0,
              *(_DWORD *)(v17 + 152),
              *(_DWORD *)(v17 + 156),
              (__int64)v12);
            v21 = *(unsigned int **)(v17 + 424);
            if ( v21 )
            {
              PopFxTracePerfRegistration(v21, a2);
            }
            v15 = (unsigned int)(v15 + 1);
          }
          while ( (unsigned int)v15 < v7 );
          ExFreePoolWithTag(v12, 'MXFP');
        }
      }
    }
  }
}
