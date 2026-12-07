/*
 * XREFs of rimDeviceResetApc
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CompleteDeviceResetRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ApiSetEnterEditionCrit
 *     ApiSetLeaveEditionCrit
 *     RIMDeliverDeviceResetRequest
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall rimDeviceResetApc(PVOID ApcContext, PIO_STATUS_BLOCK IoStatusBlock, ULONG Reserved)
{
  __int64 v5; // rcx
  int v6; // r14d
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // di
  char v13; // si
  __int64 UserSessionState; // rax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rcx
  _BYTE v21[192]; // [rsp+50h] [rbp-C8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v21);
  v6 = ApiSetEnterEditionCrit(v5);
  InputTraceLogging::RIM::CompleteDeviceResetRequest((const struct RIMDEV *)ApcContext, v7, v8, v9);
  v12 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v11 = WPP_GLOBAL_Control->Flags[0];
    if ( (v11 & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v12 = 1;
    }
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v11, v10, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0xCu,
      &WPP_62af42fa4e0f3c4768c5349c123bf845_Traceguids,
      ApcContext);
  }
  if ( IoStatusBlock->Status >= 0 )
  {
    v15 = *((_QWORD *)ApcContext + 40);
    RIMLockExclusive((PULONG_PTR)(v15 + 104));
    v19 = *((_DWORD *)ApcContext + 42);
    if ( (v19 & 0x200000) == 0 )
    {
      *((_DWORD *)ApcContext + 42) = v19 | 0x200000;
      ZwSetEvent(*(HANDLE *)(v15 + 344), 0LL);
    }
    RIMDeliverDeviceResetRequest((char *)ApcContext, v16, v17, v18);
    RIMUnlockExclusive((unsigned __int64 *)(v15 + 104));
  }
  ObfDereferenceObject(*((PVOID *)ApcContext + 4));
  if ( !v6 )
  {
    ApiSetLeaveEditionCrit(v20);
  }
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v21);
}
