/*
 * XREFs of PccInitiateExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ProcLibTraceProcessorSpecificEvent
 *     WPP_RECORDER_SF_dD
 */

void __fastcall PccInitiateExecuteCallback(int a1, void (*a2)(void))
{
  __int64 v3; // rbx
  char v4; // r14
  unsigned __int8 *v5; // rcx
  unsigned __int8 v6; // al
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // bl
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+80h] [rbp+8h] BYREF

  if ( a1 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2528))(
      WdfDriverGlobals,
      qword_140019980);
    v3 = qword_140019388;
    v4 = 0;
    while ( (__int64 *)v3 != &qword_140019388 )
    {
      v5 = *(unsigned __int8 **)(v3 + 32);
      *(_DWORD *)(v3 + 20) = *v5;
      v6 = v5[1];
      if ( v6 <= 0x64u )
      {
        v7 = 1;
        if ( v6 )
        {
          v7 = v5[1];
        }
      }
      else
      {
        v7 = 100;
      }
      if ( v7 != *(_DWORD *)(v3 + 40) )
      {
        v8 = *(_QWORD *)(v3 - 40);
        *(_DWORD *)(v3 + 40) = v7;
        v14 = v7;
        v4 = 1;
        ProcLibTraceProcessorSpecificEvent(v8, &PPM_ETW_PCC_CAP_CHANGE, &PPM_ETW_PCC_CAP_CHANGE_HV, 4, (__int64)&v14);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dD(WPP_GLOBAL_Control->AutoLogContext, v9, v10, v11, v13);
        }
      }
      v3 = *(_QWORD *)v3;
    }
    v12 = 0;
    if ( v4 )
    {
      LOBYTE(word_140019994) = 1;
      if ( !HIBYTE(word_140019994) )
      {
        HIBYTE(word_140019994) = 1;
        v12 = 1;
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2536))(
      WdfDriverGlobals,
      qword_140019980);
    if ( v12 )
    {
      IoQueueWorkItem(qword_140019988, (PIO_WORKITEM_ROUTINE)PccCapWorker, CriticalWorkQueue, 0LL);
    }
  }
  if ( a2 )
  {
    a2();
  }
}
