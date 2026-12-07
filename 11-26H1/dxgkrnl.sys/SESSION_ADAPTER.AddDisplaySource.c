/*
 * XREFs of ?AddDisplaySource@SESSION_ADAPTER@@QEAAJPEAVDISPLAY_SOURCE@@@Z
 * Callers:
 *     DxgkUseAdapterViewInCurrentSession
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SESSION_ADAPTER::AddDisplaySource(SESSION_ADAPTER *this, struct DISPLAY_SOURCE *a2)
{
  SESSION_ADAPTER *v2; // rax
  int v4; // ecx
  SESSION_ADAPTER **v5; // rcx

  v2 = (SESSION_ADAPTER *)*((_QWORD *)a2 + 3);
  if ( !v2 )
  {
    *((_QWORD *)a2 + 3) = this;
    v4 = *((_DWORD *)a2 + 4);
    ++*((_DWORD *)this + 27);
    *((_DWORD *)this + 26) |= 1 << v4;
    v5 = (SESSION_ADAPTER **)*((_QWORD *)this + 15);
    if ( *v5 != (SESSION_ADAPTER *)((char *)this + 112) )
    {
      __fastfail(3u);
    }
    *((_QWORD *)a2 + 5) = v5;
    *((_QWORD *)a2 + 4) = (char *)this + 112;
    *v5 = (struct DISPLAY_SOURCE *)((char *)a2 + 32);
    *((_QWORD *)this + 15) = (char *)a2 + 32;
    goto LABEL_5;
  }
  if ( v2 == this )
  {
LABEL_5:
    ++*((_DWORD *)a2 + 18);
    return 0LL;
  }
  WdLogSingleEntry0(2LL, a2, this);
  WdLogGlobalForLineNumber = 3041;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Caller specified display source is owned by other session.",
    3041LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225506LL;
}
