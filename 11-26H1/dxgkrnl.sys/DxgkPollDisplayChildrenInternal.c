/*
 * XREFs of DxgkPollDisplayChildrenInternal
 * Callers:
 *     DxgkPollDisplayChildren
 * Callees:
 *     ??0_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@QEAA@XZ
 *     ??1_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??4CDisplayScenarioContextCarrier@@QEAAAEAV0@QEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PollDisplayChildrenAll@DXGGLOBAL@@QEAAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULong64FromUser
 */

__int64 __fastcall DxgkPollDisplayChildrenInternal(_D3DKMT_POLLDISPLAYCHILDREN *a1, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 ULong64FromUser; // rax
  unsigned __int64 v10; // rax
  unsigned int v11; // ebx
  DXGGLOBAL *Global; // rax
  int v13; // eax
  unsigned int v14; // edi
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8
  _D3DKMT_POLLDISPLAYCHILDREN v19; // [rsp+50h] [rbp-B8h] BYREF
  int v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h]
  char v22; // [rsp+68h] [rbp-A0h]
  _BYTE v23[8]; // [rsp+70h] [rbp-98h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v24; // [rsp+78h] [rbp-90h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v26[24]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v27[72]; // [rsp+A8h] [rbp-60h] BYREF

  v23[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 43LL, 0LL, (__int64)&v24, (__int64)v23);
  v6 = v24;
  v20 = -1;
  v21 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2036;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 2036);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2036);
  v19 = 0LL;
  *(_QWORD *)&ActivityId.Data1 = DXGPROCESS::GetCurrent(v8, v7);
  if ( a2 == 1 )
  {
    ULong64FromUser = RtlReadULong64FromUser(a1);
    v19 = (_D3DKMT_POLLDISPLAYCHILDREN)ULong64FromUser;
  }
  else
  {
    ULong64FromUser = (unsigned __int64)*a1;
    v19 = *a1;
  }
  v10 = HIDWORD(ULong64FromUser);
  if ( (unsigned int)v10 >= 0x20 )
  {
    *((_DWORD *)&v19 + 1) = v10 & 1;
  }
  v11 = (*((_BYTE *)&v19 + 4) & 1) != 0 ? 1 : 4;
  if ( (*((_BYTE *)&v19 + 4) & 0x10) != 0 )
  {
    v11 = (*((_BYTE *)&v19 + 4) & 1) != 0 ? 3 : 6;
  }
  if ( (*((_BYTE *)&v19 + 4) & 8) != 0 )
  {
    if ( v19.hAdapter )
    {
      v14 = -1073741811;
      goto LABEL_21;
    }
    Global = DXGGLOBAL::GetGlobal();
    v13 = DXGGLOBAL::PollDisplayChildrenAll(Global, &v19, v11, v6);
  }
  else
  {
    v13 = PollDisplayChildrenForAdapter(&v19, v11, v6);
  }
  v14 = v13;
  if ( v13 >= 0 && (*((_BYTE *)&v19 + 4) & 4) != 0 )
  {
    *(_QWORD *)&ActivityId.Data1 = -1LL;
    _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION::_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION((_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)v26);
    CDisplayScenarioContextCarrier::operator=((CDisplayScenarioContextCarrier *)v27, (__int64)v6);
    v15 = DxgkHandleMonitorEvent(*(struct _LUID *)&ActivityId.Data1, 0xFFFFFFFF, 5, 2LL, (__int64)v26);
    _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION::~_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION((_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)v26);
    v14 = 0;
    if ( v15 != -1071774941 )
    {
      v14 = v15;
    }
  }
LABEL_21:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v20);
  }
  if ( v23[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v24);
  }
  return v14;
}
