/*
 * XREFs of RIMHandleAnySignalledReadsOnDestroyed
 * Callers:
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMHandleAnySignalledReadsOnDestroyed(__int64 a1, __int64 a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  char v5; // bl
  char v6; // r14
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  char v9; // bl
  char v10; // di
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rbx
  _QWORD *v14; // rax

  v4 = WPP_GLOBAL_Control;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x32u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
  v8 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)a1 == 4 && (*(_DWORD *)(v8 + 244) & 8) != 0 )
  {
    v12 = *(_QWORD *)(v8 + 392);
    if ( (*(_DWORD *)(v8 + 240) & 0x2000) != 0 )
    {
      v13 = *(_QWORD *)(v8 + 96);
    }
    else
    {
      v13 = *(_QWORD *)(v8 + 400);
      if ( !v13 )
      {
        v13 = *(_QWORD *)(v8 + 88);
      }
    }
    if ( *(_DWORD *)(v12 + 848) )
    {
      if ( RtlReadULong64FromUser(*(volatile void **)(v12 + 864)) == v13 )
      {
        RtlWriteULong64ToUser(*(WPP_TRACE_CONTROL_BLOCK **)(v12 + 864), -1LL);
      }
    }
    else
    {
      v14 = *(_QWORD **)(v12 + 864);
      if ( *v14 == v13 )
      {
        *v14 = -1LL;
      }
    }
  }
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(v11 + 20504),
      4u,
      1u,
      0x34u,
      (GUID *)&WPP_1ba86c03915830a8f9a223f96d953441_Traceguids);
  }
}
