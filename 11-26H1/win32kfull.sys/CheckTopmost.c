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
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rbx
  struct tagWND *v8; // rsi
  __int64 v9; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  struct tagWND *WindowWorker; // rax
  __int64 *LastTopMostWindow; // rax
  __int64 v27; // rax
  __int64 *TopMostInsertAfter; // rax

  v2 = _HMObjectFromHandle(*(_QWORD *)a1);
  v6 = *((unsigned int *)a1 + 8);
  v7 = 0LL;
  v8 = (struct tagWND *)v2;
  if ( (v6 & 0x14) == 0 )
  {
    v9 = *((_QWORD *)a1 + 1);
    if ( v9 != -1 && v9 != -2 )
    {
      v3 = *(_QWORD *)(*((_QWORD *)v8 + 2) + 464LL);
      if ( v8 != *(struct tagWND **)(v3 + 144) && (*((_DWORD *)a1 + 39) & 0x400) == 0 )
      {
        *((_QWORD *)a1 + 1) = 0LL;
      }
    }
  }
  if ( (v6 & 4) != 0 )
  {
    return 0LL;
  }
  v11 = *((_QWORD *)a1 + 1);
  switch ( v11 )
  {
    case 1LL:
      return 2LL;
    case -2LL:
      v24 = *((_QWORD *)v8 + 5);
      if ( (*(_BYTE *)(v24 + 24) & 8) != 0 )
      {
        LastTopMostWindow = (__int64 *)GetLastTopMostWindow((__int64)v8);
        if ( LastTopMostWindow )
        {
          v27 = *LastTopMostWindow;
        }
        else
        {
          v27 = 0LL;
        }
        *((_QWORD *)a1 + 1) = v27;
        if ( v27 != *(_QWORD *)a1 )
        {
          return 2LL;
        }
        WindowWorker = GetWindowWorker(v8, 3);
      }
      else
      {
        if ( (*(_WORD *)(v24 + 42) & 0x2FFF) == 0x29D )
        {
LABEL_34:
          *((_QWORD *)a1 + 1) = v7;
          return 2LL;
        }
        WindowWorker = (struct tagWND *)*((_QWORD *)v8 + 12);
      }
      if ( WindowWorker )
      {
        v7 = *(_QWORD *)WindowWorker;
      }
      goto LABEL_34;
    case -1LL:
      if ( *(_QWORD *)(W32GetUserSessionState(v3, v6, v4, v5) + 20248) )
      {
        TopMostInsertAfter = GetTopMostInsertAfter((__int64)v8, v17, v18, v19);
        if ( TopMostInsertAfter )
        {
          v7 = *TopMostInsertAfter;
        }
      }
      *((_QWORD *)a1 + 1) = v7;
      return 1LL;
    case 0LL:
      if ( (*(_BYTE *)(*((_QWORD *)v8 + 5) + 24LL) & 8) == 0 )
      {
        v16 = (__int64 *)CalcForegroundInsertAfter((__int64 *)v8, v6, v4, v5);
        if ( v16 )
        {
          v7 = *v16;
        }
        *((_QWORD *)a1 + 1) = v7;
        return 0LL;
      }
      goto LABEL_12;
  }
  v20 = (__int64 *)GetLastTopMostWindow((__int64)v8);
  if ( v20 )
  {
    v21 = *v20;
  }
  else
  {
    v21 = 0LL;
  }
  v22 = *((_QWORD *)a1 + 1);
  if ( v22 == v21 )
  {
    return 0LL;
  }
  v23 = _HMObjectFromHandle(v22);
  v3 = *(unsigned __int8 *)(*((_QWORD *)v8 + 5) + 24LL);
  if ( (*(_BYTE *)(*(_QWORD *)(v23 + 40) + 24LL) & 8) != 0 )
  {
    if ( (v3 & 8) != 0 )
    {
LABEL_12:
      if ( *(_QWORD *)(W32GetUserSessionState(v3, v6, v4, v5) + 20248) )
      {
        v15 = GetTopMostInsertAfter((__int64)v8, v12, v13, v14);
        if ( v15 )
        {
          *((_QWORD *)a1 + 1) = *v15;
        }
      }
      return 0LL;
    }
    return 1LL;
  }
  return ((unsigned int)v3 >> 2) & 2;
}
