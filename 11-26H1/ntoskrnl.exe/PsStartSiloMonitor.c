/*
 * XREFs of PsStartSiloMonitor
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalSystemVectorDispatchEntry
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PspAcquirePushLockExclusive
 *     PspGetNextSilo
 *     PspGetServerSiloStatePointer
 *     PspInvokeCreateCallback
 *     PspInvokeTerminateCallback
 *     PspReleasePushLockExclusive
 */

NTSTATUS PsStartSiloMonitor(PSILO_MONITOR Monitor)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  NTSTATUS v5; // edi
  __int64 *i; // rcx
  __int64 *NextSilo; // rax
  __int64 *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rsi
  char v14; // si
  int v15; // ebp
  __int64 *j; // rcx
  __int64 *v17; // rax
  __int64 v18; // rdi
  PSILO_MONITOR *v19; // rax
  int v20; // esi
  __int64 *k; // rcx
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdi
  __int64 v28; // rax
  _OWORD v30[3]; // [rsp+20h] [rbp-58h] BYREF

  memset(v30, 0, sizeof(v30));
  v5 = 0;
  PspAcquirePushLockExclusive((__int64)Monitor, v1, v2, v3);
  if ( *(_OWORD *)Monitor == 0LL )
  {
    if ( !*((_BYTE *)Monitor + 17) )
    {
      for ( i = 0LL; ; i = v8 )
      {
        NextSilo = PspGetNextSilo(i, 1);
        if ( !NextSilo )
        {
          break;
        }
        if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((_EJOB *)NextSilo) - 1) <= 2 )
        {
          v5 = STATUS_NOT_SUPPORTED;
          goto LABEL_36;
        }
      }
    }
    if ( *((_QWORD *)Monitor + 3) )
    {
      if ( !*((_BYTE *)Monitor + 16) )
      {
        goto LABEL_14;
      }
      KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v30);
      v13 = HalSystemVectorDispatchEntry(v10, v9, v11, v12);
      v5 = PspInvokeCreateCallback(v13, (__int64)Monitor);
      if ( v5 < 0 && *((_QWORD *)Monitor + 4) )
      {
        PspInvokeTerminateCallback(v13, (__int64)Monitor);
      }
      KiUnstackDetachProcess((__int64)v30, 0);
      if ( v5 >= 0 )
      {
LABEL_14:
        v14 = 0;
        v15 = 0;
        KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v30);
        for ( j = 0LL; ; j = (__int64 *)v18 )
        {
          v17 = PspGetNextSilo(j, 1);
          v18 = (__int64)v17;
          if ( !v17 )
          {
            break;
          }
          if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((_EJOB *)v17) - 1) <= 2 )
          {
            ++v15;
            if ( (int)PspInvokeCreateCallback(v18, (__int64)Monitor) < 0 )
            {
              v14 = 1;
            }
          }
        }
        KiUnstackDetachProcess((__int64)v30, 0);
        if ( v14 )
        {
          if ( *((_QWORD *)Monitor + 4) )
          {
            v20 = 0;
            KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v30);
            for ( k = 0LL; ; k = (__int64 *)v27 )
            {
              v22 = PspGetNextSilo(k, 1);
              v27 = (__int64)v22;
              if ( !v22 )
              {
                break;
              }
              if ( (unsigned int)(*(_DWORD *)PspGetServerSiloStatePointer((_EJOB *)v22) - 1) <= 2 )
              {
                PspInvokeTerminateCallback(v27, (__int64)Monitor);
                ++v20;
              }
            }
            if ( v15 != v20 )
            {
              NT_ASSERT("CreateCount == TerminateCount");
            }
            if ( *((_BYTE *)Monitor + 16) )
            {
              v28 = HalSystemVectorDispatchEntry(v24, v23, v25, v26);
              PspInvokeCreateCallback(v28, (__int64)Monitor);
            }
            KiUnstackDetachProcess((__int64)v30, 0);
          }
          v5 = STATUS_REQUEST_ABORTED;
        }
        else
        {
          v19 = (PSILO_MONITOR *)qword_140FD90A0;
          if ( *(__int64 **)qword_140FD90A0 != &PspSiloMonitorList )
          {
            __fastfail(3u);
          }
          *(_QWORD *)Monitor = &PspSiloMonitorList;
          v5 = 0;
          *((_QWORD *)Monitor + 1) = v19;
          *v19 = Monitor;
          qword_140FD90A0 = (__int64)Monitor;
        }
      }
    }
  }
LABEL_36:
  PspReleasePushLockExclusive();
  return v5;
}
