/*
 * XREFs of DxgkNeedToEnableCddPrimary
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DxgkNeedToEnableCddPrimary(struct DXGADAPTER *a1, unsigned int a2)
{
  __int64 v2; // rsi
  char v4; // bl
  int PairingAdapters; // eax
  char result; // al
  ADAPTER_DISPLAY **v7; // rdi
  struct DXGADAPTER *v8; // [rsp+50h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp-C0h] BYREF
  _BYTE v10[144]; // [rsp+60h] [rbp-B8h] BYREF

  v2 = a2;
  v4 = 1;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8576;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pAdapterIn", 8576LL, 0LL, 0LL, 0LL, 0LL);
  }
  v8 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(a1, v2, 0LL, 0LL, &v8, &v9, 0);
  if ( PairingAdapters >= 0 )
  {
    v7 = (ADAPTER_DISPLAY **)v8;
    if ( !v8 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8606;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 8606LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v10, (struct DXGADAPTER *const)v7, 0LL);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v7);
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v10, 0LL) < 0 )
    {
      goto LABEL_12;
    }
    if ( !v7[404] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8620;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsDisplayAdapter()",
        8620LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation(v7[404], v2, 0) || ADAPTER_DISPLAY::GetVidPnSourceOwner(v7[404], v2) )
    {
LABEL_12:
      v4 = 0;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v10);
    return v4;
  }
  else
  {
    WdLogSingleEntry3(4LL, (__int64)a1, v2, PairingAdapters);
    result = 0;
    WdLogGlobalForLineNumber = 8597;
  }
  return result;
}
