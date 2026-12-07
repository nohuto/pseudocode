/*
 * XREFs of ?DxgkHandleMonitorEvent@@YAJU_LUID@@IW4MONITOR_EVENT@@_KPEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@@Z
 * Callers:
 *     DxgkPollDisplayChildrenInternal
 *     DxgkProcessDisplayCalloutBatch
 * Callees:
 *     ??0CDisplayScenarioContextScope@@QEAA@AEAVCDisplayScenarioContextCarrier@@@Z
 *     ??0MONITORSCOUNT_CALLBACK_CONTEXT@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?ExtendExistingHPDPeriod@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_EXTENSION@@U_LUID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleRapidHPDAction@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkSetPresenterViewMode
 *     DxgkWriteDiagEntry
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkHandleMonitorEvent(struct _LUID a1, unsigned int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v10; // r15
  int v11; // r14d
  struct DXGGLOBAL *Global; // rax
  bool v13; // zf
  int v14; // eax
  DXGGLOBAL *v15; // rax
  struct DXGADAPTER *v16; // rax
  char v17; // cl
  char v18; // dl
  char v19; // r8
  struct _LUID v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+58h] [rbp-A8h] BYREF
  int v23; // [rsp+5Ch] [rbp-A4h]
  int v24; // [rsp+60h] [rbp-A0h]
  char v25; // [rsp+70h] [rbp-90h]
  __int16 v26; // [rsp+71h] [rbp-8Fh]
  char v27; // [rsp+73h] [rbp-8Dh]
  char v28; // [rsp+74h] [rbp-8Ch]
  char v29; // [rsp+75h] [rbp-8Bh]
  char v30; // [rsp+77h] [rbp-89h]
  int v31; // [rsp+78h] [rbp-88h]
  _BYTE v32[8]; // [rsp+80h] [rbp-80h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v33; // [rsp+88h] [rbp-78h]
  unsigned __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v35[14]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v36; // [rsp+D8h] [rbp-28h]
  struct _LUID v37; // [rsp+E0h] [rbp-20h]
  unsigned int v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+ECh] [rbp-14h]
  int v40; // [rsp+F0h] [rbp-10h]
  int v41; // [rsp+F4h] [rbp-Ch]
  int v42; // [rsp+F8h] [rbp-8h]
  int v43; // [rsp+FCh] [rbp-4h]

  v21 = a1;
  MONITORSCOUNT_CALLBACK_CONTEXT::MONITORSCOUNT_CALLBACK_CONTEXT((MONITORSCOUNT_CALLBACK_CONTEXT *)&v22);
  if ( a3 == 12 )
  {
    v26 = 0;
  }
  else
  {
    *(_BYTE *)a5 |= 2u;
  }
  CDisplayScenarioContextScope::CDisplayScenarioContextScope(
    (CDisplayScenarioContextScope *)v32,
    (const struct _GUID **)(a5 + 24));
  v10 = v33;
  if ( !a3 && (a4 == 2 || a4 == 5) || a3 == 1 && a4 == 1 )
  {
LABEL_11:
    DxgkSetPresenterViewMode(0, 0);
    v11 = HandleMonitorDepartureCase((__int64)&v22, &v21, a2, a3, a4, v10);
    if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
    {
      Global = DXGGLOBAL::GetGlobal();
      RAPID_HPD_MANAGER::ExtendExistingHPDPeriod((__int64)Global + 305656, 1u, *(_QWORD *)&v21);
    }
LABEL_27:
    if ( v11 < 0 )
    {
      goto LABEL_40;
    }
    goto LABEL_28;
  }
  if ( a3 == 10 )
  {
    if ( a4 == 2 )
    {
      goto LABEL_11;
    }
    v13 = a4 == 1;
  }
  else
  {
    if ( !a3 && ((a4 - 1) & 0xFFFFFFFFFFFFFFFCuLL) == 0 && a4 != 2 || a3 == 1 && !a4 )
    {
      goto LABEL_25;
    }
    v13 = a3 == 3;
  }
  if ( v13 )
  {
LABEL_25:
    DxgkSetPresenterViewMode(0, 0);
    v14 = HandleMonitorArrival((__int64)&v22, &v21, a2, a3, a4, v10);
LABEL_26:
    v11 = v14;
    goto LABEL_27;
  }
  v11 = 0;
  if ( a3 == 6 )
  {
    if ( a4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4446;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"i_Parameter == (ULONG_PTR) 0",
        4446LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v14 = HandleRapidHPDAction((struct MONITORSCOUNT_CALLBACK_CONTEXT *const)&v22, &v21, a2, (GUID *)v10);
    goto LABEL_26;
  }
LABEL_28:
  if ( !(unsigned int)DxgIsRemoteSessionUsingWddmMonitors(v9, v8) && !v23 )
  {
    v15 = DXGGLOBAL::GetGlobal();
    v16 = DXGGLOBAL::ReferenceAdapterByLuid(v15, v21, &v34);
    if ( v16 )
    {
      *(_BYTE *)a5 ^= ((*(_BYTE *)a5 | (16 * *(_BYTE *)(*((_QWORD *)v16 + 404) + 24LL))) ^ *(_BYTE *)a5) & 0x10;
      DXGADAPTER::ReleaseReference(v16);
    }
  }
  if ( (!a3 || a3 == 12) && a4 == 1 )
  {
    v17 = 32;
  }
  else
  {
    v17 = 0;
  }
  v18 = *(_BYTE *)a5 ^ ((*(_BYTE *)a5 | v17) ^ *(_BYTE *)a5) & 0x20;
  v13 = v25 == 0;
  *(_BYTE *)a5 = v18;
  if ( v13 )
  {
    *(_BYTE *)(a5 + 1) = (a3 == 9) | *(_BYTE *)(a5 + 1) & 0xFE;
  }
  else
  {
    v19 = v18 ^ ((v18 | (HIBYTE(v26) != 0 ? 4 : 0)) ^ v18) & 4;
    *(_BYTE *)a5 = (v30 != 0 ? 0x40 : 0) | (v19 ^ ((v19 | (v29 != 0 ? 8 : 0)) ^ v19) & 8) & 0xBF;
  }
LABEL_40:
  v35[0] = 2;
  memset(&v35[2], 0, 40);
  v35[1] = 96;
  v35[13] = a3;
  v36 = a4;
  v37 = v21;
  v39 = v31;
  v41 = v22;
  v42 = v24;
  v35[12] = HIBYTE(v26) & 1 | (4 * (v27 & 1 | (2 * (v28 & 1))));
  v43 = v23;
  v38 = a2;
  v40 = v11;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v35);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v32);
  return (unsigned int)v11;
}
