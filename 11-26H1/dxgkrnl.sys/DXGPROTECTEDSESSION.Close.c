/*
 * XREFs of ?Close@DXGPROTECTEDSESSION@@QEAA_NI@Z
 * Callers:
 *     ?DestroyProtectedSession@DXGPROTECTEDSESSION@@SAJPEAV1@I@Z
 * Callees:
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DXGPROTECTEDSESSION::Close(DXGPROTECTEDSESSION *this, __int64 a2)
{
  unsigned int v2; // edi
  DXGPROCESS *Current; // rax

  v2 = a2;
  if ( (_DWORD)a2 )
  {
    Current = DXGPROCESS::GetCurrent((__int64)this, a2);
    DXGPROCESS::FreeHandleSafe(Current, v2);
  }
  if ( !*((_DWORD *)this + 20) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1175;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 != m_cReference", 1175LL, 0LL, 0LL, 0LL, 0LL);
  }
  return _InterlockedAdd((volatile signed __int32 *)this + 20, 0xFFFFFFFF) == 0;
}
