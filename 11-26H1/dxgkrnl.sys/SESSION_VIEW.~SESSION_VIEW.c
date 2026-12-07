/*
 * XREFs of ??1SESSION_VIEW@@QEAA@XZ
 * Callers:
 *     ??_GSESSION_VIEW@@QEAAPEAXI@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall SESSION_VIEW::~SESSION_VIEW(SESSION_VIEW *this)
{
  if ( *((_DWORD *)this + 10) || *((SESSION_VIEW **)this + 6) != (SESSION_VIEW *)((char *)this + 48) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1964;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(m_NumDisplaySources == 0) && (IsListEmpty(&m_DisplaySourceListHead))",
      1964LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
}
