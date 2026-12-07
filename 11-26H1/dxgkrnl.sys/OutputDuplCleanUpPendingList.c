/*
 * XREFs of OutputDuplCleanUpPendingList
 * Callers:
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEAIPEA_K@Z
 *     ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CleanUpPendingList@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
 *     _lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_
 *     DxgkLogInternalTriageEvent
 */

void __fastcall OutputDuplCleanUpPendingList(struct DXGDEVICE *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  struct DXGGLOBAL *Global; // rsi
  struct _KTHREAD **v5; // rdx
  _QWORD **v6; // rsi
  _QWORD *i; // rbx
  DXGGLOBAL *v8; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v10; // rcx
  struct _KTHREAD **v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  const wchar_t *v14; // r9
  struct _KTHREAD **v15; // [rsp+50h] [rbp-58h] BYREF
  char v16; // [rsp+58h] [rbp-50h]
  _QWORD v17[9]; // [rsp+60h] [rbp-48h] BYREF

  v1 = *((_QWORD *)a1 + 237);
  if ( !v1 )
  {
    v1 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL);
    if ( !v1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 11533;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pAdapter", 11533LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v3 = *(_QWORD *)(v1 + 3232);
  if ( !v3
    || (v12 = *(_QWORD *)(v3 + 120)) == 0
    || (int)lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_(v12, a1) >= 0 )
  {
    v17[0] = *(_QWORD *)(v1 + 412);
    v17[1] = lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_;
    v17[2] = a1;
    Global = DXGGLOBAL::GetGlobal();
    v16 = 0;
    v5 = (struct _KTHREAD **)((char *)Global + 1536);
    v15 = (struct _KTHREAD **)((char *)Global + 1536);
    if ( Global == (struct DXGGLOBAL *)-1536LL )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 622;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
      v5 = v15;
    }
    if ( v5[3] == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 629;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v15);
    v6 = (_QWORD **)((char *)Global + 1584);
    for ( i = *v6;
          i != v6
       && i
       && (int)lambda_e58e30cb45ac044955360754130b33ae_::_lambda_invoker_cdecl_((__int64)i, (__int64)v17) >= 0;
          i = (_QWORD *)*i )
    {
      ;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v15);
  }
  v8 = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(v8);
  if ( !SessionData )
  {
    WdLogSingleEntry0(2LL);
    v13 = 3969LL;
    v14 = L"DXGSESSIONDATA is NULL";
LABEL_24:
    WdLogGlobalForLineNumber = v13;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v13, 0LL, 0LL, 0LL, 0LL);
    return;
  }
  v10 = *((_QWORD *)SessionData + 1);
  if ( !v10 )
  {
    WdLogSingleEntry0(2LL);
    v13 = 3976LL;
    v14 = L"OUTPUTDUPL_SESSION_MGR is NULL";
    goto LABEL_24;
  }
  v11 = *(struct _KTHREAD ***)(v10 + 120);
  if ( v11 )
  {
    OUTPUTDUPL_MGR::CleanUpPendingList(v11, a1);
  }
}
