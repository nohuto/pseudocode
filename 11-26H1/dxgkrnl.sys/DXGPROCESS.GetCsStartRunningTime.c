/*
 * XREFs of ?GetCsStartRunningTime@DXGPROCESS@@QEBA_KI@Z
 * Callers:
 *     ?ApplyCsFunctionAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int64 __fastcall DXGPROCESS::GetCsStartRunningTime(DXGPROCESS *this, unsigned int a2)
{
  __int64 v2; // rbx

  v2 = a2;
  if ( a2 >= 6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1259;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"adapterOrdinal < DripsBlockerMaxAdapters",
      1259LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return *(_QWORD *)(*((_QWORD *)this + 9) + 8 * v2);
}
