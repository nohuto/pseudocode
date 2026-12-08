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
  HWND v12; // rbx
  __int64 *v13; // rdi
  HWND v14; // rcx
  __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbp
  __int64 v21; // rdx
  __int64 v22; // rcx
  HWND hwnd; // rax

  result = (struct tagWND *)_HMObjectFromHandle((__int64)a1->hwnd);
  v12 = 0LL;
  v13 = (__int64 *)result;
  if ( result )
  {
    v14 = *a6;
    if ( *a6 )
    {
      v15 = _HMObjectFromHandle((__int64)v14);
    }
    else
    {
      v15 = 0LL;
    }
    if ( a2
      && v13[2] != *(_QWORD *)(W32GetUserSessionState(v14, v11) + 20072)
      && ((*(_BYTE *)(*((_QWORD *)a2 + 5) + 19LL) & 4 ^ (*(unsigned __int8 *)(*((_QWORD *)a2 + 5) + 24LL) >> 1) & 4) & 0xFFFFFFFC) != 0
      && (*(_BYTE *)(v13[5] + 24) & 8) == 0 )
    {
      if ( (unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline()
        || !LastTopMostWindow )
      {
        LastTopMostWindow = (HWND *)CalcForegroundInsertAfter(v13);
        if ( !LastTopMostWindow )
        {
          goto LABEL_22;
        }
      }
      if ( !v15
        || *(_QWORD *)(v13[2] + 464) != *(_QWORD *)(W32GetUserSessionState(v17, v16) + 20056)
        || !(unsigned int)IsLastTopMostWindow((const struct tagWND *)LastTopMostWindow) )
      {
        if ( (unsigned int)IsLastTopMostWindow((const struct tagWND *)LastTopMostWindow)
          || a4 != GetRootOwner((struct tagWND *)v13)
          || (v20 = *((_QWORD *)a4 + 2), !*(_QWORD *)(v20 + 1640))
          || (v22 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20056), *(_QWORD *)(v20 + 464) != v22)
          || a4 != *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v22, v21) + 20056) + 144LL)
          || (LastTopMostWindow = (HWND *)GetLastTopMostWindow((__int64)v13)) != 0LL )
        {
          v12 = *LastTopMostWindow;
        }
LABEL_22:
        hwnd = a1->hwnd;
        a1->hwndInsertAfter = v12;
        *a6 = hwnd;
        return (struct tagWND *)v13;
      }
    }
    if ( (*(_BYTE *)(v13[5] + 19) & 4) == ((*(_BYTE *)(v13[5] + 24) >> 1) & 4) )
    {
      a5 = a6;
    }
    if ( *a5 )
    {
      a1->hwndInsertAfter = *a5;
    }
    *a5 = a1->hwnd;
    return (struct tagWND *)v13;
  }
  return result;
}
