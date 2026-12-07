/*
 * XREFs of ??1DISPLAY_SOURCE@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGFASTMUTEX@@QEAA@XZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DISPLAY_SOURCE::~DISPLAY_SOURCE(DISPLAY_SOURCE *this)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( *((_QWORD *)this + 100) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4381;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_PristineCursor.pPixels == NULL",
      4381LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)this + 106) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4382;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_SavedCursor.pPixels == NULL",
      4382LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *((_QWORD *)this + 111) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4383;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_ClippedCursor.pPixels == NULL",
      4383LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v2 = (void *)*((_QWORD *)this + 113);
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  v3 = (void *)*((_QWORD *)this + 114);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  DXGFASTMUTEX::~DXGFASTMUTEX((DISPLAY_SOURCE *)((char *)this + 3808));
}
