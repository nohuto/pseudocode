/*
 * XREFs of ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DrvSetActualPathModalityToDisplayJournal
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_6___lambda_7dc7c0424fbefd701d9ba3d1e39eb072__&DrvSampleDisplayState_
 *     memset
 */

__int64 __fastcall DispBrokerChangeDisplaySettings(
        struct _LUID a1,
        int a2,
        struct _devicemodeW *a3,
        int a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5,
        bool a6,
        enum _DXGK_DIAG_CDS_STAGE *a7)
{
  enum _DXGK_DIAG_CDS_STAGE *v7; // rdi
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned int v23; // ebx
  int v24; // ecx
  int v25; // eax
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  struct _LUID v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v31[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v32[5]; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v33[8]; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v34[24]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v35[80]; // [rsp+110h] [rbp+10h] BYREF
  int v36; // [rsp+298h] [rbp+198h] BYREF
  struct _devicemodeW *v37; // [rsp+2A0h] [rbp+1A0h] BYREF

  v37 = a3;
  v36 = a2;
  v7 = a7;
  v9 = a5;
  v28 = a1;
  v27 = a4;
  *(_DWORD *)a7 = 0;
  memset(v35, 0, sizeof(v35));
  UserSessionState = W32GetUserSessionState(v11, v10, v12);
  DisplayScenarioJournalBegin((a4 & 0x10000002) != 0 ? 79 : 143, 32LL, *(unsigned __int16 *)(UserSessionState + 70120));
  v32[0] = &a6;
  v32[1] = &v27;
  v32[2] = &v28;
  v32[3] = &v36;
  v32[4] = &v37;
  InitDisplayBrokerMessage_DispBroker::AlpcRequest_6___lambda_7dc7c0424fbefd701d9ba3d1e39eb072___DrvSampleDisplayState_(
    v35,
    v9,
    (__int64)v32);
  memset(v34, 0, 0x58uLL);
  v30 = 88LL;
  v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 58144);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v31);
  v29 = *(_QWORD *)(v17 + 16);
  v18 = (unsigned __int64)&v29 & -(__int64)(v29 != 0);
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v19);
  LODWORD(v18) = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, _DWORD *, __int64 *, _QWORD, unsigned __int64))(DxgkWin32kInterface + 760))(
                   1179648LL,
                   v35,
                   0LL,
                   v34,
                   &v30,
                   0LL,
                   v18);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v31, v21, v22);
  if ( (v18 & 0x80000000) == 0LL )
  {
    v23 = v34[20];
    v24 = v34[21];
  }
  else
  {
    v23 = -1;
    v24 = 11;
  }
  v25 = v27;
  *(_DWORD *)v7 = v24;
  v33[4] = v24;
  v33[0] = 0;
  v33[1] = 20;
  v33[2] = v25;
  v33[3] = v23;
  DisplayScenarioJournalSetSpecializedData((__int64)v33);
  if ( (unsigned __int8)DisplayScenarioJournalMissingActualPathModality() )
  {
    DrvSetActualPathModalityToDisplayJournal();
  }
  DisplayScenarioJournalFinalize((__int64)v9, v23);
  return v23;
}
