/*
 * XREFs of PopFxTracePerfRegistration
 * Callers:
 *     PopFxRegisterComponentPerfStates
 *     PopFxTraceDeviceRegistration
 * Callees:
 *     EtwEventEnabled
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PopDiagTraceFxPerfRegistration
 *     PopDiagTraceFxPerfSetRegistration
 *     PopFxAddLogEntry
 */

void __fastcall PopFxTracePerfRegistration(unsigned int *a1, char a2)
{
  const EVENT_DESCRIPTOR *v4; // rdi
  const EVENT_DESCRIPTOR *v5; // r12
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  unsigned int i; // edx
  __int64 v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // ebp
  PVOID Pool2; // rdi
  unsigned int j; // r15d
  __int64 v14; // r14
  __int64 v15; // rsi
  unsigned int v16; // ecx
  __int64 k; // r8
  __int64 v18; // r10
  __int64 v19; // r9
  __int64 v20; // r11

  if ( a2 )
  {
    v4 = &POP_ETW_EVENT_PERFORMANCE_STATE_REGISTRATION_RUNDOWN;
  }
  else
  {
    v4 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_PERFORMANCE_STATE_REGISTRATION;
    PopFxAddLogEntry(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 80LL) + 48LL),
      *(_DWORD *)(*(_QWORD *)a1 + 16LL),
      12,
      a1[36]);
  }
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, v4) )
  {
    PopDiagTraceFxPerfRegistration(
      v4,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 80LL) + 48LL),
      *(_DWORD *)(*(_QWORD *)a1 + 16LL),
      a1[36]);
    v5 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_PERFORMANCE_STATE_SET_REGISTRATION_RUNDOWN;
    if ( !a2 )
    {
      v5 = &POP_ETW_EVENT_PERFORMANCE_STATE_SET_REGISTRATION;
    }
    if ( EtwEventEnabled(PopDiagHandle, v5) )
    {
      v6 = a1[36];
      if ( !v6 )
      {
        goto LABEL_19;
      }
      v7 = 0;
      for ( i = 0; i < v6; ++i )
      {
        v9 = *(_QWORD *)(*((_QWORD *)a1 + 19) + 32LL * i);
        if ( !*(_DWORD *)(v9 + 28) )
        {
          v10 = *(_DWORD *)(v9 + 32);
          if ( v10 > v7 )
          {
            v7 = v10;
          }
        }
      }
      if ( v7 )
      {
        if ( 8 * (unsigned __int64)v7 > 0xFFFFFFFF )
        {
          return;
        }
        v11 = 8 * v7;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v7, 'MXFP');
        if ( !Pool2 )
        {
          return;
        }
      }
      else
      {
LABEL_19:
        v11 = 0;
        Pool2 = 0LL;
      }
      for ( j = 0; j < a1[36]; ++j )
      {
        v14 = 32LL * j;
        v15 = *(_QWORD *)(v14 + *((_QWORD *)a1 + 19));
        if ( *(_DWORD *)(v15 + 28) )
        {
          v18 = *(_QWORD *)(v15 + 32);
          v16 = 0;
          v20 = *(_QWORD *)(v15 + 40);
          v19 = 0LL;
        }
        else
        {
          memset_0(Pool2, 0, v11);
          v16 = *(_DWORD *)(v15 + 32);
          for ( k = 0LL; (unsigned int)k < v16; v16 = *(_DWORD *)(v15 + 32) )
          {
            *((_QWORD *)Pool2 + k) = *(_QWORD *)(*(_QWORD *)(v15 + 40) + 16LL * (unsigned int)k);
            k = (unsigned int)(k + 1);
          }
          LOBYTE(v18) = 0;
          v19 = (__int64)Pool2;
          LOBYTE(v20) = 0;
        }
        PopDiagTraceFxPerfSetRegistration(
          v5,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 80LL) + 48LL),
          *(_DWORD *)(*(_QWORD *)a1 + 16LL),
          j,
          *(_DWORD *)(v15 + 28),
          *(_DWORD *)(v15 + 24),
          v18,
          v20,
          (unsigned __int16 *)v15,
          v16,
          v19,
          *(_QWORD *)(*((_QWORD *)a1 + 19) + v14 + 8));
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'MXFP');
      }
    }
  }
}
