/*
 * XREFs of DrvProcessDxgkDisplayCallout
 * Callers:
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ??0CDisplayScenarioContextScope@@QEAA@AEAVCDisplayScenarioContextCarrier@@@Z
 *     ??1_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DrvUpdateDpiInfoOnOptimizedModeChange@@YAJPEAU_MDEV@@PEAE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DrvQueryMDEVPowerState
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     UserDisableRecalc
 */

__int64 __fastcall DrvProcessDxgkDisplayCallout(
        struct tagDESKTOP *a1,
        unsigned __int8 *a2,
        bool *a3,
        bool *a4,
        _BYTE *a5)
{
  __int64 DxgkWin32kInterface; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // al
  char v15; // cl
  void *v16; // rbx
  NTSTATUS updated; // eax
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  __int64 v20; // rcx
  unsigned int v21; // esi
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned __int8 v29[4]; // [rsp+40h] [rbp-81h] BYREF
  SID ExplicitScope; // [rsp+44h] [rbp-7Dh] BYREF
  void *Buffer; // [rsp+50h] [rbp-71h]
  _WORD v32[2]; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v33[3]; // [rsp+64h] [rbp-5Dh]
  __int64 v34; // [rsp+70h] [rbp-51h]
  char v35[8]; // [rsp+78h] [rbp-49h] BYREF
  __int64 v36; // [rsp+80h] [rbp-41h]
  __int128 v37; // [rsp+88h] [rbp-39h]
  __int128 v38; // [rsp+98h] [rbp-29h]
  __int64 v39; // [rsp+A8h] [rbp-19h]
  unsigned int *v40; // [rsp+B0h] [rbp-11h]

  *(_QWORD *)v33 = 0LL;
  v34 = 0LL;
  v35[0] = 0;
  v32[0] = 128;
  v36 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(0LL);
  v10 = (*(__int64 (__fastcall **)(_WORD *))(DxgkWin32kInterface + 240))(v32);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v15 = v32[0];
    *a3 = (v32[0] & 0x20) != 0;
    *a4 = (v15 & 0x10) != 0;
    *a5 = v15 & 1;
    if ( (v15 & 2) != 0 )
    {
      CDisplayScenarioContextScope::CDisplayScenarioContextScope(
        (CDisplayScenarioContextScope *)&ExplicitScope.IdentifierAuthority.Value[2],
        (struct CDisplayScenarioContextCarrier *)v35);
      v16 = Buffer;
      *(_DWORD *)&ExplicitScope.Revision = PsGetCurrentProcessSessionId();
      updated = ZwUpdateWnfStateData(&WNF_DX_MONITOR_CHANGE_NOTIFICATION, v16, 0x10u, 0LL, &ExplicitScope, 0, 0);
      v11 = updated;
      if ( updated < 0 )
      {
        WdLogSingleEntry2(2LL, updated, *(unsigned int *)&ExplicitScope.Revision);
        WdLogGlobalForLineNumber = 17368;
        v11 = 0;
      }
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&ExplicitScope.IdentifierAuthority.Value[2]);
    }
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline()
      && (v32[0] & 0x200) != 0 )
    {
      UserDisableRecalc(1);
    }
    v14 = v32[0];
  }
  else
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 17327;
    v13 = 0LL;
    *(_QWORD *)v33 = 0LL;
    v14 = 4;
    v40 = 0LL;
    v32[0] = 4;
    v37 = 0LL;
    v39 = 0LL;
    v38 = 0LL;
  }
  if ( (v14 & 4) != 0 )
  {
    v18 = v33[0];
    if ( !v33[0] )
    {
      v18 = 2191LL;
    }
    v33[0] = v18;
    if ( (v14 & 8) != 0 )
    {
      LODWORD(v18) = v18 | 0x100;
      v33[0] = v18;
    }
    UserSessionState = W32GetUserSessionState(v18, v12);
    if ( (unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 16LL)) )
    {
      CDisplayScenarioContextScope::CDisplayScenarioContextScope(
        (CDisplayScenarioContextScope *)&ExplicitScope.IdentifierAuthority.Value[2],
        (struct CDisplayScenarioContextCarrier *)v35);
      v29[0] = 0;
      v23 = DrvProcessSetDisplayConfigParameters(
              (struct _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)v32,
              v33[0],
              a1,
              v29,
              (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)Buffer);
      if ( v23 < 0 )
      {
        v11 = v23;
        WdLogSingleEntry2(2LL, v23, 1LL);
        WdLogGlobalForLineNumber = 17478;
        goto LABEL_20;
      }
      if ( v29[0] )
      {
        v26 = W32GetUserSessionState(v25, v24);
        DrvUpdateDpiInfoOnOptimizedModeChange(*(struct _MDEV **)(*(_QWORD *)(v26 + 58104) + 16LL), a2);
        HIBYTE(v32[0]) &= ~1u;
      }
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&ExplicitScope.IdentifierAuthority.Value[2]);
    }
    else
    {
      v21 = v33[0];
      if ( (v33[0] & 0x200) != 0 )
      {
        CDisplayScenarioContextScope::CDisplayScenarioContextScope(
          (CDisplayScenarioContextScope *)&ExplicitScope.IdentifierAuthority.Value[2],
          (struct CDisplayScenarioContextCarrier *)v35);
        v22 = DrvProcessSetDisplayConfigParameters(
                (struct _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)v32,
                v33[0] & 0xFFFFFF7F,
                a1,
                0LL,
                (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)Buffer);
        if ( v22 < 0 )
        {
          v11 = v22;
          WdLogSingleEntry2(2LL, v22, 0LL);
          WdLogGlobalForLineNumber = 17437;
LABEL_20:
          CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&ExplicitScope.IdentifierAuthority.Value[2]);
          goto LABEL_32;
        }
        v33[0] = v33[0] & 0x1100 | 0x88F;
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&ExplicitScope.IdentifierAuthority.Value[2]);
        v21 = v33[0];
      }
      else if ( (v33[0] & 0xF) == 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 17454;
        goto LABEL_32;
      }
      *(_DWORD *)(W32GetUserGdiSessionState(v20) + 16) = v21;
    }
  }
  if ( (v32[0] & 0x100) != 0 )
  {
    v27 = W32GetUserSessionState(v13, v12);
    DrvUpdateDpiInfoOnOptimizedModeChange(*(struct _MDEV **)(*(_QWORD *)(v27 + 58104) + 16LL), a2);
  }
LABEL_32:
  if ( v40 )
  {
    *v40 = v11;
  }
  _D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION::~_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION((_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION *)v32);
  return v11;
}
