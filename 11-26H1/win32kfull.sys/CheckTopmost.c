/*
 * XREFs of ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 * Callees:
 *     ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z
 *     CalcForegroundInsertAfter
 *     GetLastTopMostWindow
 *     GetTopMostInsertAfter
 */

__int64 __fastcall CheckTopmost(struct tagCVR *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rbx
  struct tagWND *v6; // rsi
  __int64 v7; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  struct tagWND *WindowWorker; // rax
  __int64 *LastTopMostWindow; // rax
  __int64 v21; // rax
  __int64 *TopMostInsertAfter; // rax

  v2 = _HMObjectFromHandle(*(_QWORD *)a1);
  v4 = *((unsigned int *)a1 + 8);
  v5 = 0LL;
  v6 = (struct tagWND *)v2;
  if ( (v4 & 0x14) == 0 )
  {
    v7 = *((_QWORD *)a1 + 1);
    if ( v7 != -1 && v7 != -2 )
    {
      v3 = *(_QWORD *)(*((_QWORD *)v6 + 2) + 464LL);
      if ( v6 != *(struct tagWND **)(v3 + 144) && (*((_DWORD *)a1 + 39) & 0x400) == 0 )
      {
        *((_QWORD *)a1 + 1) = 0LL;
      }
    }
  }
  if ( (v4 & 4) != 0 )
  {
    return 0LL;
  }
  v9 = *((_QWORD *)a1 + 1);
  switch ( v9 )
  {
    case 1LL:
      return 2LL;
    case -2LL:
      v18 = *((_QWORD *)v6 + 5);
      if ( (*(_BYTE *)(v18 + 24) & 8) != 0 )
      {
        LastTopMostWindow = (__int64 *)GetLastTopMostWindow((__int64)v6);
        if ( LastTopMostWindow )
        {
          v21 = *LastTopMostWindow;
        }
        else
        {
          v21 = 0LL;
        }
        *((_QWORD *)a1 + 1) = v21;
        if ( v21 != *(_QWORD *)a1 )
        {
          return 2LL;
        }
        WindowWorker = GetWindowWorker(v6, 3);
      }
      else
      {
        if ( (*(_WORD *)(v18 + 42) & 0x2FFF) == 0x29D )
        {
LABEL_34:
          *((_QWORD *)a1 + 1) = v5;
          return 2LL;
        }
        WindowWorker = (struct tagWND *)*((_QWORD *)v6 + 12);
      }
      if ( WindowWorker )
      {
        v5 = *(_QWORD *)WindowWorker;
      }
      goto LABEL_34;
    case -1LL:
      if ( *(_QWORD *)(W32GetUserSessionState(v3, v4) + 20248) )
      {
        TopMostInsertAfter = GetTopMostInsertAfter((__int64)v6, v13);
        if ( TopMostInsertAfter )
        {
          v5 = *TopMostInsertAfter;
        }
      }
      *((_QWORD *)a1 + 1) = v5;
      return 1LL;
    case 0LL:
      if ( (*(_BYTE *)(*((_QWORD *)v6 + 5) + 24LL) & 8) == 0 )
      {
        v12 = (__int64 *)CalcForegroundInsertAfter((__int64 *)v6);
        if ( v12 )
        {
          v5 = *v12;
        }
        *((_QWORD *)a1 + 1) = v5;
        return 0LL;
      }
      goto LABEL_12;
  }
  v14 = (__int64 *)GetLastTopMostWindow((__int64)v6);
  if ( v14 )
  {
    v15 = *v14;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = *((_QWORD *)a1 + 1);
  if ( v16 == v15 )
  {
    return 0LL;
  }
  v17 = _HMObjectFromHandle(v16);
  v3 = *(unsigned __int8 *)(*((_QWORD *)v6 + 5) + 24LL);
  if ( (*(_BYTE *)(*(_QWORD *)(v17 + 40) + 24LL) & 8) != 0 )
  {
    if ( (v3 & 8) != 0 )
    {
LABEL_12:
      if ( *(_QWORD *)(W32GetUserSessionState(v3, v4) + 20248) )
      {
        v11 = GetTopMostInsertAfter((__int64)v6, v10);
        if ( v11 )
        {
          *((_QWORD *)a1 + 1) = *v11;
        }
      }
      return 0LL;
    }
    return 1LL;
  }
  return ((unsigned int)v3 >> 2) & 2;
}
