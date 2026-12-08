/*
 * XREFs of ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     NtUserGetPointerInputTransform
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?GetPointerDataQPCTimeList@CTouchProcessor@@QEAAH_KIPEA_KPEAH@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ApiSetEditionGetThreadPointerHookData
 *     ApiSetGetInputTransformList
 *     ApiSetHasInputTransform
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     ValidateHbwnd
 *     ValidateHwndEx
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_L
 */

__int64 __fastcall CTouchProcessor::GetPointerTransform(
        CTouchProcessor *this,
        struct tagTHREADINFO *a2,
        unsigned __int16 a3,
        unsigned int a4,
        struct tagINPUT_TRANSFORM *a5)
{
  int v5; // r14d
  __int64 v6; // rbp
  char v9; // bl
  __int64 v10; // rdx
  __int64 ThreadPointerHookData; // rcx
  __int64 v12; // r8
  __int64 v13; // r15
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned __int64 *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r9
  unsigned int PointerDataQPCTimeList; // r14d
  __int64 v22; // rdx
  char v24; // di
  int v25; // ecx
  __int64 v26; // rdx
  char v27; // di
  __int64 v28; // rax
  char v29; // di
  __int64 UserSessionState; // rax
  __int64 v31; // rax
  char v32; // di
  __int64 v33; // rax
  char v34; // si
  __int64 v35; // rax
  int v36; // ecx
  char v37; // si
  void *v38; // r9
  char v39; // si
  void *v40; // r9
  __int64 v41; // [rsp+28h] [rbp-60h]
  _QWORD Buffer[2]; // [rsp+50h] [rbp-38h] BYREF
  int v43; // [rsp+A0h] [rbp+18h] BYREF

  v5 = a3;
  v6 = a4;
  Buffer[0] = 0LL;
  v9 = 1;
  if ( a3 == 1 )
  {
    v43 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14611);
  }
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData((__int64)a2 + 1208, v5);
  if ( !ThreadPointerHookData
    && (ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData(
                                           this,
                                           (struct _LIST_ENTRY *)((char *)a2 + 1208),
                                           v5)) == 0
    || (*(_DWORD *)(ThreadPointerHookData + 48) & 8) != 0
    || (v13 = *(_QWORD *)(ThreadPointerHookData + 24), v14 = *(_QWORD *)(ThreadPointerHookData + 40), !v13) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v29,
        *(void **)(UserSessionState + 70512),
        2u,
        4u,
        0x13Fu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
        v5);
    }
    goto LABEL_21;
  }
  if ( !ValidateHbwnd(*(_QWORD *)(ThreadPointerHookData + 40), v10, v12) && !ValidateHwndEx(v14, 1LL, 0LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v24,
        *(void **)(v31 + 70512),
        2u,
        4u,
        0x140u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_21;
  }
  if ( !(unsigned int)ApiSetHasInputTransform(v14) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v32,
        *(void **)(v33 + 70512),
        2u,
        4u,
        0x141u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    v25 = 232;
    goto LABEL_22;
  }
  if ( (_DWORD)v6 == 1 )
  {
    v17 = Buffer;
    goto LABEL_12;
  }
  v17 = (unsigned __int64 *)Win32AllocPoolZInitImpl(256LL, 8 * v6, 2020176725LL);
  if ( !v17 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
      WPP_RECORDER_AND_TRACE_SF_L(
        WPP_GLOBAL_Control->Logger,
        v9,
        v27,
        *(void **)(v28 + 70512),
        2u,
        v41,
        0x142u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
LABEL_21:
    v25 = 87;
LABEL_22:
    UserSetLastError(v25);
    return 0LL;
  }
LABEL_12:
  v43 = 1;
  PointerDataQPCTimeList = CTouchProcessor::GetPointerDataQPCTimeList((PERESOURCE *)this, v13, v6, v17, &v43);
  if ( !PointerDataQPCTimeList )
  {
    if ( !v43 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v19 = WPP_GLOBAL_Control->Flags[0], (v19 & 8) == 0)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v35 = W32GetUserSessionState(v19, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v34,
          *(void **)(v35 + 70512),
          2u,
          4u,
          0x143u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      v36 = 232;
      goto LABEL_57;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18) + 70512);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v37,
        v38,
        2u,
        4u,
        0x144u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
LABEL_72:
    v36 = 87;
LABEL_57:
    UserSetLastError(v36);
    goto LABEL_14;
  }
  PointerDataQPCTimeList = ApiSetGetInputTransformList(v14, v6, (__int64)v17, v20, (__int64)a5);
  if ( !PointerDataQPCTimeList )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v40 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v22) + 70512);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v39,
        v40,
        2u,
        4u,
        0x145u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_72;
  }
LABEL_14:
  if ( v17 != Buffer )
  {
    GreDeleteFastMutex((char *)v17);
  }
  return PointerDataQPCTimeList;
}
