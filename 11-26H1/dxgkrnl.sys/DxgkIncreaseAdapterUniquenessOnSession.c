/*
 * XREFs of DxgkIncreaseAdapterUniquenessOnSession
 * Callers:
 *     ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IncreaseAdapterUniquenessOnSession@DXGSESSIONMGR@@QEAAJ_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkIncreaseAdapterUniquenessOnSession(__int64 a1)
{
  DXGSESSIONMGR *v2; // rcx

  v2 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 123);
  if ( v2 )
  {
    return DXGSESSIONMGR::IncreaseAdapterUniquenessOnSession(v2, a1);
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 1131;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Cannot find the session manager, status 0x%I64x.",
    -1073741811LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
