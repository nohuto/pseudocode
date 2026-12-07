/*
 * XREFs of ?RemoveDisplaySource@SESSION_ADAPTER@@QEAAJPEAVDISPLAY_SOURCE@@@Z
 * Callers:
 *     DxgkUseAdapterViewInCurrentSession
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall SESSION_ADAPTER::RemoveDisplaySource(SESSION_ADAPTER *this, struct DISPLAY_SOURCE *a2)
{
  int v6; // ecx
  struct DISPLAY_SOURCE **v7; // rcx
  struct DISPLAY_SOURCE **v8; // rax

  if ( *((SESSION_ADAPTER **)a2 + 3) == this )
  {
    if ( (*((_DWORD *)a2 + 18))-- == 1 )
    {
      memset((char *)a2 + 88, 0, 0x200uLL);
      v6 = *((_DWORD *)a2 + 4);
      *((_QWORD *)a2 + 75) = 0LL;
      *((_DWORD *)this + 26) &= ~(1 << v6);
      *((_QWORD *)a2 + 3) = 0LL;
      v7 = (struct DISPLAY_SOURCE **)*((_QWORD *)a2 + 4);
      if ( v7[1] != (struct DISPLAY_SOURCE *)((char *)a2 + 32)
        || (v8 = (struct DISPLAY_SOURCE **)*((_QWORD *)a2 + 5), *v8 != (struct DISPLAY_SOURCE *)((char *)a2 + 32)) )
      {
        __fastfail(3u);
      }
      *v8 = (struct DISPLAY_SOURCE *)v7;
      v7[1] = (struct DISPLAY_SOURCE *)v8;
      --*((_DWORD *)this + 27);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)a2, -1073741811LL);
    WdLogGlobalForLineNumber = 3094;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified display source 0x%I64x is not owned by current session, returning 0x%I64x.",
      (__int64)a2,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
