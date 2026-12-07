/*
 * XREFs of ?SwitchCanceled@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAAX_N@Z
 * Callers:
 *     ??1DISPLAY_MUX_SWITCH_OPERATION@@QEAA@XZ
 *     _DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_3df126e43ef527cc1a2970c1b44a89a0_::operator()
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAU_FDO_CONTEXT@@W4LocksToAcquire@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ??1DXGKCALLONEXIT@?1???$DXGKCALLONEXIT@V_lambda_b7c756b89ccc945c87a7fdcf32d9a1aa_@@@@YA?A_PV_lambda_b7c756b89ccc945c87a7fdcf32d9a1aa_@@@Z@QEAA@XZ
 *     ?CallDriverCancelDdi@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAA_N_NAEAW4DISPLAY_MUX_SWITCH_PROGRESS@@AEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@AEA_N@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?FindAdapterAndAcquire@AUTO_REMOVE_LOCK@@QEAAJPEAU_LUID@@@Z
 *     ?IsTargetPartOfMux@DISPLAY_MUX_MGR@@QEAAJU_LUID@@IPEAE1@Z
 *     ?QueryConnectionChanges@@YAJPEAU_DEVICE_OBJECT@@U_LUID@@PEAU_GUID@@2@Z
 *     ?Release@AUTO_REMOVE_LOCK@@QEAAXXZ
 *     ?SetAdapterAllowedToReportDisplayMuxHpd@DISPLAY_MUX_MGR@@QEAAXPEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 *     __security_check_cookie
 *     DpiDxgkDdiDisplayMuxSwitchCanceled
 *     DxgkLogInternalTriageEvent
 *     DxgkRequestAsyncDisplaySwitchCallout
 *     DxgkWriteDiagEntry
 *     Feature_DisplayMux_PostGA_BugBundle_4__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

void __fastcall DISPLAY_MUX_SWTICH_DDI_TRACKING::SwitchCanceled(
        DISPLAY_MUX_SWTICH_DDI_TRACKING *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  _DWORD *v4; // r15
  __int64 v5; // r8
  struct _LUID v6; // rdx
  int IsTargetPartOfMux; // eax
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  struct _LUID *v10; // rbx
  int AdapterAndAcquire; // eax
  __int64 v12; // rsi
  __int64 v13; // r8
  int v14; // eax
  int ConnectionChanges; // eax
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rbx
  unsigned __int8 v24; // [rsp+50h] [rbp-B0h] BYREF
  bool v25; // [rsp+51h] [rbp-AFh] BYREF
  char v26; // [rsp+52h] [rbp-AEh] BYREF
  unsigned __int8 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v29; // [rsp+68h] [rbp-98h]
  struct _DEVICE_OBJECT *v30[4]; // [rsp+70h] [rbp-90h] BYREF
  int v31; // [rsp+90h] [rbp-70h]
  _QWORD v32[5]; // [rsp+A0h] [rbp-60h] BYREF
  char v33; // [rsp+C8h] [rbp-38h]
  _OWORD v34[4]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = a2;
  v27 = a2;
  v25 = 0;
  v26 = 0;
  v24 = 0;
  memset(v34, 0, sizeof(v34));
  DWORD2(v34[3]) = v2;
  v4 = (_DWORD *)((char *)this + 4);
  LODWORD(v34[3]) = *((_DWORD *)this + 1);
  DWORD1(v34[3]) = *(_DWORD *)this;
  if ( (_BYTE)v2 )
  {
    v34[0] = 0x4000000037uLL;
    DWORD2(v34[3]) = v2 | 0x20;
    memset(&v34[1], 0, 28);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v34);
  }
  v33 = 1;
  v32[0] = &v27;
  v32[1] = &v26;
  v32[2] = v34;
  v32[3] = &v24;
  v32[4] = &v25;
  if ( *v4 == 2 || *(_DWORD *)this == 2 )
  {
    v5 = *((unsigned int *)this + 7);
    v6 = *(struct _LUID *)((char *)this + 20);
    v26 = 1;
    IsTargetPartOfMux = DISPLAY_MUX_MGR::IsTargetPartOfMux(qword_14016B518, v6, v5, (bool *)&v24, 0LL);
    if ( IsTargetPartOfMux < 0 )
    {
      v24 = *((_BYTE *)this + 32);
      WdLogSingleEntry2(2LL, IsTargetPartOfMux, v24);
      WdLogGlobalForLineNumber = 280;
    }
    if ( (unsigned int)Feature_DisplayMux_PostGA_BugBundle_4__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = DISPLAY_MUX_SWTICH_DDI_TRACKING::CallDriverCancelDdi(this, v24 == 0, this, (struct _LUID *)this + 1, &v25);
      DWORD2(v34[3]) = DWORD2(v34[3]) & 0xFFFFFFF7 | (8 * v8);
      v9 = DISPLAY_MUX_SWTICH_DDI_TRACKING::CallDriverCancelDdi(
             this,
             v24 != 0,
             (DISPLAY_MUX_SWTICH_DDI_TRACKING *)((char *)this + 4),
             (struct _LUID *)((char *)this + 20),
             &v25);
      DWORD2(v34[3]) = DWORD2(v34[3]) & 0xFFFFFFEF | (16 * v9);
    }
    else
    {
      if ( *(_DWORD *)this == 2 )
      {
        v10 = (struct _LUID *)((char *)this + 8);
        v28 = 0LL;
        LOBYTE(v29) = 0;
        AdapterAndAcquire = AUTO_REMOVE_LOCK::FindAdapterAndAcquire((PVOID *)&v28, (struct _LUID *)this + 1);
        v12 = AdapterAndAcquire;
        if ( AdapterAndAcquire < 0 )
        {
          WdLogSingleEntry3(2LL, *((int *)this + 3), v10->LowPart, AdapterAndAcquire);
          WdLogGlobalForLineNumber = 335;
        }
        else
        {
          CInterfaceCallContext::CInterfaceCallContext((__int64)v30, v28);
          if ( v31 < 0 )
          {
            WdLogSingleEntry3(2LL, *((int *)this + 3), v10->LowPart, v12);
            WdLogGlobalForLineNumber = 330;
          }
          else
          {
            DWORD2(v34[3]) |= 8u;
            LOBYTE(v13) = v24 == 0;
            v14 = DpiDxgkDdiDisplayMuxSwitchCanceled(v28, *((unsigned int *)this + 4), v13);
            if ( v14 < 0 )
            {
              WdLogSingleEntry1(2LL, v14);
              WdLogGlobalForLineNumber = 316;
            }
            DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(
              qword_14016B518,
              (DISPLAY_MUX_SWTICH_DDI_TRACKING *)((char *)this + 8));
            ConnectionChanges = QueryConnectionChanges(
                                  v30[0],
                                  *v10,
                                  (struct _GUID *)((char *)this + 36),
                                  (struct _GUID *)((char *)this + 52));
            if ( ConnectionChanges < 0 )
            {
              WdLogSingleEntry1(2LL, ConnectionChanges);
              WdLogGlobalForLineNumber = 324;
            }
            DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(qword_14016B518, 0LL);
          }
          CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v30);
        }
        v25 = 1;
        *(_DWORD *)this = 3;
        AUTO_REMOVE_LOCK::Release((PVOID *)&v28);
      }
      if ( *v4 == 2 )
      {
        v28 = 0LL;
        LOBYTE(v29) = 0;
        v16 = AUTO_REMOVE_LOCK::FindAdapterAndAcquire((PVOID *)&v28, (struct _LUID *)((char *)this + 20));
        v17 = v16;
        if ( v16 < 0 )
        {
          WdLogSingleEntry3(2LL, *((int *)this + 6), *((unsigned int *)this + 5), v16);
          WdLogGlobalForLineNumber = 380;
        }
        else
        {
          CInterfaceCallContext::CInterfaceCallContext((__int64)v30, v28);
          if ( v31 < 0 )
          {
            WdLogSingleEntry3(2LL, *((int *)this + 3), *((unsigned int *)this + 2), v17);
            WdLogGlobalForLineNumber = 375;
          }
          else
          {
            LOBYTE(v18) = v24;
            v19 = *((unsigned int *)this + 7);
            DWORD2(v34[3]) |= 0x10u;
            v20 = DpiDxgkDdiDisplayMuxSwitchCanceled(v28, v19, v18);
            if ( v20 < 0 )
            {
              WdLogSingleEntry1(2LL, v20);
              WdLogGlobalForLineNumber = 361;
            }
            DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(
              qword_14016B518,
              (DISPLAY_MUX_SWTICH_DDI_TRACKING *)((char *)this + 20));
            v21 = QueryConnectionChanges(
                    v30[0],
                    *(struct _LUID *)((char *)this + 20),
                    (struct _GUID *)((char *)this + 36),
                    (struct _GUID *)((char *)this + 52));
            if ( v21 < 0 )
            {
              WdLogSingleEntry1(2LL, v21);
              WdLogGlobalForLineNumber = 369;
            }
            DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(qword_14016B518, 0LL);
          }
          CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v30);
        }
        v25 = 1;
        *((_DWORD *)this + 1) = 3;
        AUTO_REMOVE_LOCK::Release((PVOID *)&v28);
      }
    }
    if ( v25 )
    {
      LOBYTE(v28) = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)&v28, 0LL, 0x4Du, 0);
      v22 = DxgkRequestAsyncDisplaySwitchCallout(0LL, v29, 0x200000000LL);
      if ( v22 < 0 )
      {
        v23 = v22;
        WdLogSingleEntry1(2LL, v22);
        WdLogGlobalForLineNumber = 399;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed DxgkRequestAsyncDisplaySwitchCallout for DisplayMux switch failure (Status = 0x%I64x).",
          v23,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&v28);
    }
  }
  `DXGKCALLONEXIT<_lambda_b7c756b89ccc945c87a7fdcf32d9a1aa_>'::`2'::DXGKCALLONEXIT::~DXGKCALLONEXIT((__int64)v32);
}
