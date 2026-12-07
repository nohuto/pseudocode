/*
 * XREFs of ?RemoveDisplaySource@SESSION_VIEW@@QEAAJPEAVDISPLAY_SOURCE@@PEAE@Z
 * Callers:
 *     ?RemoveSourceViewFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@IE@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SESSION_VIEW::RemoveDisplaySource(SESSION_VIEW *this, struct DISPLAY_SOURCE *a2, bool *a3)
{
  struct DISPLAY_SOURCE **v7; // r8
  struct DISPLAY_SOURCE **v8; // rcx
  int v9; // ecx

  if ( *((SESSION_VIEW **)a2 + 6) == this )
  {
    *((_QWORD *)a2 + 6) = 0LL;
    v7 = (struct DISPLAY_SOURCE **)*((_QWORD *)a2 + 7);
    if ( v7[1] != (struct DISPLAY_SOURCE *)((char *)a2 + 56)
      || (v8 = (struct DISPLAY_SOURCE **)*((_QWORD *)a2 + 8), *v8 != (struct DISPLAY_SOURCE *)((char *)a2 + 56)) )
    {
      __fastfail(3u);
    }
    *v8 = (struct DISPLAY_SOURCE *)v7;
    v7[1] = (struct DISPLAY_SOURCE *)v8;
    v9 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 10) = v9 - 1;
    *a3 = v9 == 1;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)a2, -1073741811LL);
    WdLogGlobalForLineNumber = 2062;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified display source 0x%I64x is owned by other session view, returning 0x%I64x.",
      (__int64)a2,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
