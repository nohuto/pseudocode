/*
 * XREFs of ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 * Callers:
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?OutputDuplPresentInternal@@YAJPEAVDXGADAPTER@@PEAVDXGCONTEXT@@PEAU_D3DKMT_OUTPUTDUPLPRESENT@@PEAPEAV2@@Z
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAXI@ZI@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAXI@ZIP6AJPEAV3@2I@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAXXZ@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAXXZP6AJPEAV3@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_DESTROY_OUTPUTDUPL@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_DESTROY_OUTPUTDUPL@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     OutputDuplGetDebugInfo
 *     OutputDuplGetDiagnosticBuffer
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall FindOutputDuplManager(
        struct DXGADAPTER *a1,
        unsigned int a2,
        struct DXGADAPTER **a3,
        unsigned __int64 *a4,
        struct DXGADAPTER **a5,
        unsigned __int64 *a6,
        struct OUTPUTDUPL_MGR **a7)
{
  __int64 v7; // r13
  __int64 v10; // rax
  DXGADAPTER *v11; // rdi
  int v13; // r14d
  volatile signed __int64 *v14; // r14
  int IndirectDisplayPairedAdapter; // eax
  __int64 v16; // rbx
  DXGADAPTER *v17; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-20h]
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

  v7 = a2;
  v17 = 0LL;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8826;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 8826LL, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = *((_QWORD *)a1 + 404);
  if ( v10 )
  {
    if ( (unsigned int)v7 < *(_DWORD *)(v10 + 96) )
    {
      v11 = a1;
      _InterlockedIncrement64((volatile signed __int64 *)a1 + 3);
      goto LABEL_6;
    }
    v13 = -1073741811;
    WdLogSingleEntry2(2LL, v7, -1073741811LL);
    WdLogGlobalForLineNumber = 8839;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      v7,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_21:
    v17 = 0LL;
    goto LABEL_22;
  }
  v11 = 0LL;
  if ( a5 )
  {
    v13 = -1073741637;
    WdLogSingleEntry2(4LL, (__int64)a1, -1073741637LL);
    WdLogGlobalForLineNumber = 8852;
    goto LABEL_21;
  }
LABEL_6:
  if ( a3 )
  {
    if ( *((_QWORD *)a1 + 405) )
    {
      v17 = a1;
      _InterlockedIncrement64((volatile signed __int64 *)a1 + 3);
      v18 = -1LL;
LABEL_9:
      *a3 = v17;
      *a4 = v18;
      v17 = 0LL;
      goto LABEL_10;
    }
    if ( (*((_DWORD *)a1 + 111) & 0x100) != 0 )
    {
      IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(a1, 0, &v17);
      v13 = IndirectDisplayPairedAdapter;
      if ( IndirectDisplayPairedAdapter >= 0 )
      {
        goto LABEL_9;
      }
      v16 = IndirectDisplayPairedAdapter;
      WdLogSingleEntry2(2LL, (__int64)a1, IndirectDisplayPairedAdapter);
      WdLogGlobalForLineNumber = 8881;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
        (__int64)a1,
        v16,
        0LL,
        0LL,
        0LL);
      if ( v17 )
      {
        DXGADAPTER::ReleaseReference(v17);
      }
      v17 = 0LL;
      if ( v11 )
      {
LABEL_34:
        DXGADAPTER::ReleaseReference(v11);
      }
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v19);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v19);
      v14 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 126);
      v17 = (DXGADAPTER *)v14;
      if ( v14 )
      {
        _InterlockedIncrement64(v14 + 3);
        v18 = -1LL;
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
        goto LABEL_9;
      }
      v13 = -1073741637;
      WdLogSingleEntry2(2LL, (__int64)a1, -1073741637LL);
      WdLogGlobalForLineNumber = 8895;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
        (__int64)a1,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
      v17 = 0LL;
      if ( v11 )
      {
        goto LABEL_34;
      }
    }
LABEL_22:
    WdLogSingleEntry3(2LL, (__int64)a1, v7, v13);
    WdLogGlobalForLineNumber = 3139;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      (__int64)a1,
      v7,
      v13,
      0LL,
      0LL);
    return (unsigned int)v13;
  }
LABEL_10:
  if ( a5 )
  {
    *a5 = v11;
    v11 = 0LL;
    *a6 = -1LL;
  }
  v17 = 0LL;
  if ( v11 )
  {
    DXGADAPTER::ReleaseReference(v11);
  }
  if ( a3 && !*a3 || a5 && !*a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3144;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(!o_ppRenderAdapter || *o_ppRenderAdapter != NULL) && (!o_ppDisplayAdapter || *o_ppDisplayAdapter != NULL)",
      3144LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a7 = *(struct OUTPUTDUPL_MGR **)(*((_QWORD *)*a5 + 404) + 120LL);
  return 0LL;
}
