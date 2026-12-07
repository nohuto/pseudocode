/*
 * XREFs of ?TrackZorder@@YAPEAUtagWND@@PEAUtagWINDOWPOS@@PEAU1@11PEAPEAUHWND__@@2@Z
 * Callers:
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 * Callees:
 *     ?GetRootOwner@@YAPEAUtagWND@@PEAU1@@Z
 *     ?IsLastTopMostWindow@@YAHPEBUtagWND@@@Z
 *     CalcForegroundInsertAfter
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     GetLastTopMostWindow
 */

struct tagWND *__fastcall TrackZorder(
        struct tagWINDOWPOS *a1,
        struct tagWND *a2,
        HWND *LastTopMostWindow,
        struct tagWND *a4,
        HWND *a5,
        HWND *a6)
{
  struct tagWND *result; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  HWND v14; // rbx
  __int64 *v15; // rdi
  HWND v16; // rcx
  __int64 v17; // rbp
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rbp
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  HWND hwnd; // rax

  result = (struct tagWND *)_HMObjectFromHandle((__int64)a1->hwnd);
  v14 = 0LL;
  v15 = (__int64 *)result;
  if ( result )
  {
    v16 = *a6;
    if ( *a6 )
    {
      v17 = _HMObjectFromHandle((__int64)v16);
    }
    else
    {
      v17 = 0LL;
    }
    if ( a2
      && v15[2] != *(_QWORD *)(W32GetUserSessionState(v16, v11, v12, v13) + 20072)
      && ((*(_BYTE *)(*((_QWORD *)a2 + 5) + 19LL) & 4 ^ (*(unsigned __int8 *)(*((_QWORD *)a2 + 5) + 24LL) >> 1) & 4) & 0xFFFFFFFC) != 0
      && (*(_BYTE *)(v15[5] + 24) & 8) == 0 )
    {
      if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
        || !LastTopMostWindow )
      {
        LastTopMostWindow = (HWND *)CalcForegroundInsertAfter(v15, v18, v20, v21);
        if ( !LastTopMostWindow )
        {
          goto LABEL_22;
        }
      }
      if ( !v17
        || *(_QWORD *)(v15[2] + 464) != *(_QWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 20056)
        || !(unsigned int)IsLastTopMostWindow((const struct tagWND *)LastTopMostWindow) )
      {
        if ( (unsigned int)IsLastTopMostWindow((const struct tagWND *)LastTopMostWindow)
          || a4 != GetRootOwner((struct tagWND *)v15)
          || (v26 = *((_QWORD *)a4 + 2), !*(_QWORD *)(v26 + 1640))
          || (v28 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 20056), *(_QWORD *)(v26 + 464) != v28)
          || a4 != *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v28, v27, v29, v30) + 20056) + 144LL)
          || (LastTopMostWindow = (HWND *)GetLastTopMostWindow((__int64)v15)) != 0LL )
        {
          v14 = *LastTopMostWindow;
        }
LABEL_22:
        hwnd = a1->hwnd;
        a1->hwndInsertAfter = v14;
        *a6 = hwnd;
        return (struct tagWND *)v15;
      }
    }
    if ( (*(_BYTE *)(v15[5] + 19) & 4) == ((*(_BYTE *)(v15[5] + 24) >> 1) & 4) )
    {
      a5 = a6;
    }
    if ( *a5 )
    {
      a1->hwndInsertAfter = *a5;
    }
    *a5 = a1->hwnd;
    return (struct tagWND *)v15;
  }
  return result;
}
