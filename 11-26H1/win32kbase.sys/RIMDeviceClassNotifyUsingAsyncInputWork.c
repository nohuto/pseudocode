/*
 * XREFs of RIMDeviceClassNotifyUsingAsyncInputWork
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_61e9a611927d736b1494876e42be676d___
 *     W32AttachToSessionAndExecute__lambda_61e9a611927d736b1494876e42be676d___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?RimDeviceClassNotification@RIM@InputTraceLogging@@SAXAEBU_GUID@@PEBU_UNICODE_STRING@@@Z
 *     RIMAllocateAsyncInputWorkItem
 *     RIMQueueAndSignalAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMDeviceClassNotifyUsingAsyncInputWork(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  void *v7; // r14
  unsigned int v8; // r13d
  int v9; // r12d
  char v10; // r15
  char v11; // di
  char v12; // si
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  char v16; // bl
  char v17; // si
  __int64 v18; // rax
  char *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  const wchar_t *v23; // rbx
  __int64 UserSessionState; // rax
  char v25; // r12
  __int64 v26; // rax
  PCUNICODE_STRING SourceString; // [rsp+28h] [rbp-130h]
  _BYTE v28[192]; // [rsp+70h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v28);
  v7 = *(void **)a2;
  v8 = 0;
  v9 = *(_DWORD *)(a2 + 8);
  v10 = 1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = *(const wchar_t **)(*(_QWORD *)(a1 + 40) + 8LL);
    UserSessionState = W32GetUserSessionState(v4, WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0xDu,
      (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
      v23);
  }
  InputTraceLogging::RIM::RimDeviceClassNotification(
    (const struct _GUID *)(a1 + 4),
    *(const struct _UNICODE_STRING **)(a1 + 40),
    v5,
    v6);
  v15 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( *(_QWORD *)(a1 + 4) == *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1 )
  {
    v15 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( !v15 )
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v13, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v18 + 20504),
        4u,
        1u,
        0xEu,
        (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids);
    }
    v19 = RIMAllocateAsyncInputWorkItem(
            v7,
            0LL,
            v9,
            (_OWORD *)(a1 + 20),
            (_OWORD *)(a1 + 4),
            *(PCUNICODE_STRING *)(a1 + 40),
            0,
            0);
    if ( v19 )
    {
      RIMQueueAndSignalAsyncWorkItem((struct RawInputManagerObject *)v7, (char **)v19);
    }
    else
    {
      v8 = -1073741801;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
        WPP_RECORDER_AND_TRACE_SF_qqqDSd(
          WPP_GLOBAL_Control->Logger,
          v10,
          v25,
          *(void **)(v26 + 20504),
          2u,
          (__int64)SourceString,
          0xFu,
          (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids);
      }
    }
  }
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v28);
  return v8;
}
