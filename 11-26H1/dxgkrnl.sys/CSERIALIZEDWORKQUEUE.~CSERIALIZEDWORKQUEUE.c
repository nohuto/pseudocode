/*
 * XREFs of ??1CSERIALIZEDWORKQUEUE@@QEAA@XZ
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ??1DXGSESSIONMGR@@QEAA@XZ
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall CSERIALIZEDWORKQUEUE::~CSERIALIZEDWORKQUEUE(CSERIALIZEDWORKQUEUE *this)
{
  if ( *((_BYTE *)this + 64) || *((CSERIALIZEDWORKQUEUE **)this + 6) != (CSERIALIZEDWORKQUEUE *)((char *)this + 48) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 839;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!m_WorkItemActive && IsListEmpty(&m_WorkItemList)",
      839LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX(this);
}
