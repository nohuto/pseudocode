/*
 * XREFs of DxgkSessionConnected
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetConsoleSession@DXGSESSIONMGR@@QEAAXE@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkIncreaseSessionAdapterUniqueness
 *     DxgkLogInternalTriageEvent
 *     DxgkRequestAsyncDisplaySwitchCallout
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkSessionConnected(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  struct DXGGLOBAL *Global; // rax
  int v5; // eax
  __int64 v6; // rbx
  DXGGLOBAL *v7; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  _BYTE v11[8]; // [rsp+50h] [rbp-30h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h]
  char v15; // [rsp+70h] [rbp-10h]

  v3 = (unsigned __int8)a1;
  v13 = -1;
  v14 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v15 = 1;
    v13 = 2196;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2196);
    }
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v13, 2196);
  DxgkLogCodePointPacket(0x6Du, 4u, v3, 0, 0LL);
  DxgkIncreaseSessionAdapterUniqueness();
  if ( (_BYTE)v3 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGSESSIONMGR::SetConsoleSession(*((struct DXGSESSIONDATA ***)Global + 123), 1);
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 76306) )
    {
      v11[0] = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v11, 0LL, 0x3Fu, 0);
      v5 = DxgkRequestAsyncDisplaySwitchCallout(0LL, v12, 0x200000000LL);
      if ( v5 < 0 )
      {
        v6 = v5;
        WdLogSingleEntry1(2LL, v5);
        WdLogGlobalForLineNumber = 5199;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed DxgkRequestAsyncDisplaySwitchCallout for HDR power policy change(Status = 0x%I64x).",
          v6,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *((_DWORD *)DXGGLOBAL::GetGlobal() + 76306) = 0;
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v11);
    }
  }
  v7 = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(v7);
  if ( SessionData )
  {
    *((_BYTE *)SessionData + 18496) = 1;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
  if ( v15 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v13);
    }
  }
}
