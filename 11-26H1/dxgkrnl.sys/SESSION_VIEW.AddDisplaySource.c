/*
 * XREFs of ?AddDisplaySource@SESSION_VIEW@@QEAAJPEAVDISPLAY_SOURCE@@E@Z
 * Callers:
 *     ?AddSourceViewToSession@DXGSESSIONDATA@@QEAAJAEAUtagRECT@@AEBU_LUID@@IEPEAU3@PEAPEAVSESSION_VIEW@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SESSION_VIEW::AddDisplaySource(SESSION_VIEW *this, struct DISPLAY_SOURCE *a2, char a3)
{
  SESSION_VIEW *v5; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // r8
  char *v10; // rdx
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rcx
  __int64 v14; // rdx
  char **v15; // r8

  v5 = (SESSION_VIEW *)*((_QWORD *)a2 + 6);
  if ( !v5 )
  {
    *((_QWORD *)a2 + 6) = this;
    v12 = (char *)this + 48;
    ++*((_DWORD *)this + 10);
    v13 = (char *)a2 + 56;
    if ( a3 )
    {
      v14 = *(_QWORD *)v12;
      if ( *(char **)(*(_QWORD *)v12 + 8LL) == v12 )
      {
        *(_QWORD *)v13 = v14;
        *((_QWORD *)a2 + 8) = v12;
        *(_QWORD *)(v14 + 8) = v13;
        *(_QWORD *)v12 = v13;
        return 0LL;
      }
    }
    else
    {
      v15 = (char **)*((_QWORD *)this + 7);
      if ( *v15 == v12 )
      {
        *(_QWORD *)v13 = v12;
        *((_QWORD *)a2 + 8) = v15;
        *v15 = v13;
        *((_QWORD *)this + 7) = v13;
        return 0LL;
      }
    }
    goto LABEL_15;
  }
  if ( v5 != this )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, -1073741811LL);
    WdLogGlobalForLineNumber = 1995;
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
  if ( a3 )
  {
    v7 = (_QWORD *)((char *)a2 + 56);
    v8 = *((_QWORD *)a2 + 7);
    if ( *(struct DISPLAY_SOURCE **)(v8 + 8) == (struct DISPLAY_SOURCE *)((char *)a2 + 56) )
    {
      v9 = (_QWORD *)*((_QWORD *)a2 + 8);
      if ( (_QWORD *)*v9 == v7 )
      {
        *v9 = v8;
        v10 = (char *)this + 48;
        *(_QWORD *)(v8 + 8) = v9;
        v11 = *(_QWORD *)v10;
        if ( *(char **)(*(_QWORD *)v10 + 8LL) == v10 )
        {
          *v7 = v11;
          *((_QWORD *)a2 + 8) = v10;
          *(_QWORD *)(v11 + 8) = v7;
          *(_QWORD *)v10 = v7;
          return 0LL;
        }
      }
    }
LABEL_15:
    __fastfail(3u);
  }
  return 0LL;
}
