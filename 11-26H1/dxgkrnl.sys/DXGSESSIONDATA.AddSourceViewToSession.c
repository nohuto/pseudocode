/*
 * XREFs of ?AddSourceViewToSession@DXGSESSIONDATA@@QEAAJAEAUtagRECT@@AEBU_LUID@@IEPEAU3@PEAPEAVSESSION_VIEW@@@Z
 * Callers:
 *     DxgkCreateSessionViewForCurrentSession
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddDisplaySource@SESSION_VIEW@@QEAAJPEAVDISPLAY_SOURCE@@E@Z
 *     ?GetOwnedDisplaySource@DXGSESSIONDATA@@QEBAPEAVDISPLAY_SOURCE@@AEBU_LUID@@I@Z
 *     ?IsEqualRect@@YAEAEBUtagRECT@@0@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSESSIONDATA::AddSourceViewToSession(
        char ***this,
        struct tagRECT *a2,
        const struct _LUID *a3,
        int a4,
        char a5,
        struct _LUID *a6)
{
  struct DISPLAY_SOURCE *OwnedDisplaySource; // rax
  __int64 v10; // r10
  struct DISPLAY_SOURCE *v11; // r14
  __int64 v12; // rcx
  const struct tagRECT *v13; // rbx
  const struct tagRECT *i; // r8
  char *v15; // rax
  SESSION_VIEW *v16; // r9
  __int64 result; // rax
  const struct tagRECT **v18; // r8
  struct tagRECT v19; // xmm0
  _QWORD *v20; // rax
  char **v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  _QWORD *v27; // rax
  __int64 left; // [rsp+20h] [rbp-58h]
  __int64 top; // [rsp+28h] [rbp-50h]
  __int64 HighPart; // [rsp+28h] [rbp-50h]
  __int64 v31; // [rsp+28h] [rbp-50h]
  __int64 right; // [rsp+30h] [rbp-48h]
  __int64 LowPart; // [rsp+30h] [rbp-48h]
  __int64 v34; // [rsp+30h] [rbp-48h]
  __int64 bottom; // [rsp+38h] [rbp-40h]

  OwnedDisplaySource = DXGSESSIONDATA::GetOwnedDisplaySource((DXGSESSIONDATA *)this, a3, a4);
  v11 = OwnedDisplaySource;
  if ( !OwnedDisplaySource )
  {
    v22 = v10;
    WdLogSingleEntry5(2LL, v10, a3->HighPart, a3->LowPart, (__int64)this, -1073741811LL);
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    WdLogGlobalForLineNumber = 4091;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VidPn source 0x%I64x from adapter 0x%I64x%08I64x is not owned by session 0x%I64x (returning 0x%I64x).",
      v22,
      HighPart,
      LowPart,
      (__int64)this,
      -1073741811LL);
    return 3221225485LL;
  }
  v12 = *((_QWORD *)OwnedDisplaySource + 6);
  if ( v12 )
  {
    v23 = v10;
    if ( IsEqualRect((const struct tagRECT *)(v12 + 24), a2) )
    {
      v27 = (_QWORD *)WdLogNewEntry5_WdTrace(v25, v24, v26);
      v27[3] = v23;
      v27[4] = a3->HighPart;
      v27[5] = a3->LowPart;
      v27[7] = -1071774953LL;
      v27[6] = this;
      result = 3223192343LL;
      WdLogGlobalForLineNumber = 4111;
      return result;
    }
    WdLogSingleEntry5(2LL, v23, a3->HighPart, a3->LowPart, (__int64)this, -1073741811LL);
    v34 = a3->LowPart;
    v31 = a3->HighPart;
    WdLogGlobalForLineNumber = 4122;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VidPn source 0x%I64x from adapter 0x%I64x%08I64x is owned by other session view in session 0x%I64x, returning 0x%I64x.",
      v23,
      v31,
      v34,
      (__int64)this,
      -1073741811LL);
    return 3221225485LL;
  }
  v13 = (const struct tagRECT *)(this + 2325);
  for ( i = (const struct tagRECT *)this[2325]; i != v13; i = *v18 )
  {
    if ( IsEqualRect(a2, i + 1) )
    {
      if ( v16 )
      {
        goto LABEL_11;
      }
      break;
    }
  }
  v15 = (char *)operator new(0x48uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v16 = (SESSION_VIEW *)v15;
  if ( !v15 )
  {
    WdLogSingleEntry5(6LL, a2->left, a2->top, a2->right, a2->bottom, (__int64)this);
    bottom = a2->bottom;
    right = a2->right;
    top = a2->top;
    left = a2->left;
    WdLogGlobalForLineNumber = 4146;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate session view for rect (%d, %d, %d, %d) in session 0x%I64x.",
      left,
      top,
      right,
      bottom,
      (__int64)this);
    return 3221225495LL;
  }
  *(_QWORD *)v15 = this;
  v19 = *a2;
  *((_DWORD *)v15 + 10) = 0;
  *(struct tagRECT *)(v15 + 24) = v19;
  v20 = v15 + 48;
  *((_QWORD *)v16 + 7) = v20;
  *v20 = v20;
  *((_QWORD *)v16 + 8) = 0LL;
  v21 = this[2326];
  if ( *v21 != (char *)v13 )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v16 + 2) = v21;
  *((_QWORD *)v16 + 1) = v13;
  *v21 = (char *)v16 + 8;
  this[2326] = (char **)((char *)v16 + 8);
LABEL_11:
  *((struct _LUID *)v16 + 8) = *a6;
  SESSION_VIEW::AddDisplaySource(v16, v11, a5);
  return 0LL;
}
