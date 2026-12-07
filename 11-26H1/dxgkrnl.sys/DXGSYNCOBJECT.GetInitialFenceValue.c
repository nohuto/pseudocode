/*
 * XREFs of ?GetInitialFenceValue@DXGSYNCOBJECT@@QEBA_KXZ
 * Callers:
 *     ?Initialize@DXGPROTECTEDSESSION@@QEAAJPEAPEAVDXGSYNCOBJECT@@PEAPEAXI1I@Z
 *     ?InitializeAdapterObject@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@PEAVDXGDEVICE@@PEAVDXGPAGINGQUEUE@@PEAEI_N4@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int64 __fastcall DXGSYNCOBJECT::GetInitialFenceValue(DXGSYNCOBJECT *this)
{
  int v1; // eax
  __int64 v2; // rbx

  v1 = *((_DWORD *)this + 105);
  if ( v1 == 5 )
  {
    return *((_QWORD *)this + 29);
  }
  if ( v1 == 7 )
  {
    return *((_QWORD *)this + 38);
  }
  v2 = 0LL;
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 472;
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 472LL, 0LL, 0LL, 0LL, 0LL);
  return v2;
}
