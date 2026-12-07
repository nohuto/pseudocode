/*
 * XREFs of ?RemoveSourceViewFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@IE@Z
 * Callers:
 *     DxgkRemoveSessionViewForCurrentSession
 * Callees:
 *     ??_GSESSION_VIEW@@QEAAPEAXI@Z
 *     ?GetOwnedDisplaySource@DXGSESSIONDATA@@QEBAPEAVDISPLAY_SOURCE@@AEBU_LUID@@I@Z
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?RemoveAllDisplaySource@SESSION_VIEW@@QEAAXXZ
 *     ?RemoveDisplaySource@SESSION_VIEW@@QEAAJPEAVDISPLAY_SOURCE@@PEAE@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSESSIONDATA::RemoveSourceViewFromSession(
        DXGSESSIONDATA *this,
        const struct _LUID *a2,
        unsigned int a3,
        char a4)
{
  __int64 v5; // rbp
  struct DISPLAY_SOURCE *OwnedDisplaySource; // r14
  DXGSESSIONDATA **SessionViewFromSource; // rax
  DXGSESSIONDATA **v11; // rbx
  unsigned int v12; // edi
  DXGSESSIONDATA *v13; // rdx
  DXGSESSIONDATA ***v14; // r8
  __int64 HighPart; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+28h] [rbp-70h]
  __int64 LowPart; // [rsp+30h] [rbp-68h]
  __int64 v18; // [rsp+30h] [rbp-68h]
  unsigned __int8 v19; // [rsp+50h] [rbp-48h] BYREF

  v5 = a3;
  v19 = 0;
  OwnedDisplaySource = DXGSESSIONDATA::GetOwnedDisplaySource(this, a2, a3);
  if ( !OwnedDisplaySource )
  {
    WdLogSingleEntry5(2LL, (unsigned int)v5, a2->HighPart, a2->LowPart, (__int64)this, -1073741811LL);
    LowPart = a2->LowPart;
    HighPart = a2->HighPart;
    WdLogGlobalForLineNumber = 4215;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VidPn source 0x%I64x from adapter 0x%I64x%08I64x is not owned by session 0x%I64x, returning 0x%I64x.",
      (unsigned int)v5,
      HighPart,
      LowPart,
      (__int64)this,
      -1073741811LL);
    return 3221225485LL;
  }
  SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(this, a2, v5);
  v11 = SessionViewFromSource;
  if ( !SessionViewFromSource )
  {
    WdLogSingleEntry5(2LL, v5, a2->HighPart, a2->LowPart, (__int64)this, -1073741811LL);
    v18 = a2->LowPart;
    v16 = a2->HighPart;
    WdLogGlobalForLineNumber = 4231;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VidPn source 0x%I64x from adapter 0x%I64x%08I64x is not in any session view in session 0x%I64x, returning 0x%I64x.",
      v5,
      v16,
      v18,
      (__int64)this,
      -1073741811LL);
    return 3221225485LL;
  }
  if ( a4 )
  {
    v12 = 0;
    SESSION_VIEW::RemoveAllDisplaySource((SESSION_VIEW *)SessionViewFromSource);
    goto LABEL_9;
  }
  v12 = SESSION_VIEW::RemoveDisplaySource((SESSION_VIEW *)SessionViewFromSource, OwnedDisplaySource, (bool *)&v19);
  if ( v19 )
  {
LABEL_9:
    v13 = v11[1];
    if ( *((DXGSESSIONDATA ***)v13 + 1) != v11 + 1 || (v14 = (DXGSESSIONDATA ***)v11[2], *v14 != v11 + 1) )
    {
      __fastfail(3u);
    }
    *v14 = (DXGSESSIONDATA **)v13;
    *((_QWORD *)v13 + 1) = v14;
    SESSION_VIEW::`scalar deleting destructor'((SESSION_VIEW *)v11);
  }
  return v12;
}
