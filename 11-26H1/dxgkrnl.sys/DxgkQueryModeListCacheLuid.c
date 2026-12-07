/*
 * XREFs of DxgkQueryModeListCacheLuid
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?QueryModeListCacheLuid@ADAPTER_DISPLAY@@QEAAJIPEAU_LUID@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkQueryModeListCacheLuid(struct _LUID *a1, unsigned int a2, struct _LUID *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  const wchar_t *v7; // r9
  __int64 result; // rax
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v10; // rsi
  __int64 PairingAdapters; // rdi
  struct DXGADAPTER *v12; // rdi
  __int64 v13; // rbp
  ADAPTER_DISPLAY *v14; // rcx
  __int64 HighPart; // [rsp+20h] [rbp-108h]
  __int64 LowPart; // [rsp+28h] [rbp-100h]
  struct DXGADAPTER *v17; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-D0h] BYREF
  _BYTE v19[144]; // [rsp+60h] [rbp-C8h] BYREF

  v3 = a2;
  if ( !a1 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 8698LL;
    v7 = L"Caller specified a NULL pointer to DxgkAdapter LUID in DxgkQueryModeListCacheLuid function.";
LABEL_3:
    WdLogGlobalForLineNumber = v6;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 8705LL;
    v7 = L"Caller specified a NULL pointer in pModeListCacheLuid in DxgkQueryModeListCacheLuid function.";
    goto LABEL_3;
  }
  Global = DXGGLOBAL::GetGlobal();
  v10 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a1, (unsigned __int64 *)&v17);
  if ( !v10 )
  {
    WdLogSingleEntry2(2LL, a1->HighPart, a1->LowPart);
    LowPart = a1->LowPart;
    HighPart = a1->HighPart;
    WdLogGlobalForLineNumber = 8720;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkQueryModeListCacheLuid function.",
      HighPart,
      LowPart,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v17 = 0LL;
  PairingAdapters = (int)DxgkpGetPairingAdapters(v10, v3, 0LL, 0LL, &v17, &v18, 0);
  DXGADAPTER::ReleaseReference(v10);
  if ( (int)PairingAdapters >= 0 )
  {
    v12 = v17;
    if ( !v17 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8752;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 8752LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v19, v12, 0LL);
    v13 = (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v19, 0LL);
    DXGADAPTER::ReleaseReference(v12);
    if ( (int)v13 >= 0 )
    {
      if ( !*((_QWORD *)v12 + 404) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8774;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          8774LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v14 = (ADAPTER_DISPLAY *)*((_QWORD *)v12 + 404);
      if ( (unsigned int)v3 < *((_DWORD *)v14 + 24) )
      {
        LODWORD(v13) = ADAPTER_DISPLAY::QueryModeListCacheLuid(v14, v3, a3);
      }
      else
      {
        WdLogSingleEntry2(2LL, v3, (__int64)v12);
        WdLogGlobalForLineNumber = 8784;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Caller specified an invalid VidPnSourceId 0x%I64x on DxgAdapter 0x%I64x.",
          v3,
          (__int64)v12,
          0LL,
          0LL,
          0LL);
        LODWORD(v13) = -1073741811;
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)v12, v13);
      WdLogGlobalForLineNumber = 8769;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire shared lock on DxgkAdapter 0x%I64x (Status = 0x%I64x).",
        (__int64)v12,
        v13,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v19);
    return (unsigned int)v13;
  }
  else
  {
    WdLogSingleEntry3(4LL, 0LL, v3, PairingAdapters);
    result = (unsigned int)PairingAdapters;
    WdLogGlobalForLineNumber = 8748;
  }
  return result;
}
