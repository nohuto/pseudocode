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
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int PointerDataQPCTimeList; // r14d
  __int64 v25; // rdx
  __int64 v26; // r8
  char v28; // di
  int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // r8
  char v32; // di
  __int64 v33; // rax
  char v34; // di
  __int64 UserSessionState; // rax
  __int64 v36; // rax
  char v37; // di
  __int64 v38; // rax
  char v39; // si
  __int64 v40; // rax
  int v41; // ecx
  char v42; // si
  void *v43; // r9
  char v44; // si
  void *v45; // r9
  __int64 v46; // [rsp+28h] [rbp-60h]
  _QWORD Buffer[2]; // [rsp+50h] [rbp-38h] BYREF
  int v48; // [rsp+A0h] [rbp+18h] BYREF

  v5 = a3;
  v6 = a4;
  Buffer[0] = 0LL;
  v9 = 1;
  if ( a3 == 1 )
  {
    v48 = 0x20000;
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
    v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v12);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v34,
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
    v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v28,
        *(void **)(v36 + 70512),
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
    v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v17, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v37,
        *(void **)(v38 + 70512),
        2u,
        4u,
        0x141u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    v29 = 232;
    goto LABEL_22;
  }
  if ( (_DWORD)v6 == 1 )
  {
    v19 = Buffer;
    goto LABEL_12;
  }
  v19 = (unsigned __int64 *)Win32AllocPoolZInitImpl(256LL, 8 * v6, 2020176725LL);
  if ( !v19 )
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
      v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v30, v31);
      WPP_RECORDER_AND_TRACE_SF_L(
        WPP_GLOBAL_Control->Logger,
        v9,
        v32,
        *(void **)(v33 + 70512),
        2u,
        v46,
        0x142u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
LABEL_21:
    v29 = 87;
LABEL_22:
    UserSetLastError(v29);
    return 0LL;
  }
LABEL_12:
  v48 = 1;
  PointerDataQPCTimeList = CTouchProcessor::GetPointerDataQPCTimeList((PERESOURCE *)this, v13, v6, v19, &v48);
  if ( !PointerDataQPCTimeList )
  {
    if ( !v48 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v21 = WPP_GLOBAL_Control->Flags[0], (v21 & 8) == 0)
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v9 = 0;
      }
      v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v40 = W32GetUserSessionState(v21, WPP_GLOBAL_Control, v22);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v9,
          v39,
          *(void **)(v40 + 70512),
          2u,
          4u,
          0x143u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      v41 = 232;
      goto LABEL_57;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v43 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v20, v22) + 70512);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v42,
        v43,
        2u,
        4u,
        0x144u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
LABEL_72:
    v41 = 87;
LABEL_57:
    UserSetLastError(v41);
    goto LABEL_14;
  }
  PointerDataQPCTimeList = ApiSetGetInputTransformList(v14, v6, (__int64)v19, v23, (__int64)a5);
  if ( !PointerDataQPCTimeList )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v9 = 0;
    }
    v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v45 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v25, v26) + 70512);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v44,
        v45,
        2u,
        4u,
        0x145u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_72;
  }
LABEL_14:
  if ( v19 != Buffer )
  {
    GreDeleteFastMutex((char *)v19);
  }
  return PointerDataQPCTimeList;
}
