/*
 * XREFs of CalcForegroundInsertAfter
 * Callers:
 *     ?CheckOnTop@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 *     ?TrackZorder@@YAPEAUtagWND@@PEAUtagWINDOWPOS@@PEAU1@11PEAPEAUHWND__@@2@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxCreateWindowEx
 * Callees:
 *     GetLastTopMostWindow
 */

__int64 __fastcall CalcForegroundInsertAfter(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 LastTopMostWindow; // rbx
  __int64 *v6; // rdx
  bool v7; // zf
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 UserSessionState; // rax
  _BYTE *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *v17; // rdi
  __int64 *v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx

  if ( (*(_BYTE *)(a1[5] + 20) & 0x20) != 0 )
  {
    LastTopMostWindow = 0LL;
    v6 = *(__int64 **)(a1[13] + 112);
    while ( v6 )
    {
      a3 = LastTopMostWindow;
      if ( (*(_BYTE *)(v6[5] + 20) & 0x20) != 0 )
      {
        break;
      }
      v7 = a1 == v6;
      LastTopMostWindow = (__int64)v6;
      v6 = (__int64 *)v6[11];
      if ( v7 )
      {
        LastTopMostWindow = a3;
      }
    }
  }
  else
  {
    LastTopMostWindow = GetLastTopMostWindow((__int64)a1);
  }
  v8 = a1[5];
  LOBYTE(v6) = *(_BYTE *)(v8 + 31) & 0xC0;
  if ( (_BYTE)v6 != 64 )
  {
    if ( (unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate(a1[2]) )
    {
      return LastTopMostWindow;
    }
    v8 = *(_QWORD *)(a1[2] + 456);
    if ( (*(_DWORD *)(v8 + 12) & 0x80100) != 0 )
    {
      return LastTopMostWindow;
    }
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v8, v6, a3, a4) + 20056) )
  {
    return LastTopMostWindow;
  }
  UserSessionState = W32GetUserSessionState(v10, v9, v11, v12);
  v16 = a1[2];
  if ( *(_QWORD *)(v16 + 464) == *(_QWORD *)(UserSessionState + 20056) )
  {
    return LastTopMostWindow;
  }
  v17 = (_QWORD *)LastTopMostWindow;
  if ( LastTopMostWindow )
  {
    v18 = (__int64 *)LastTopMostWindow;
    goto LABEL_18;
  }
  v18 = *(__int64 **)(a1[13] + 112);
  if ( !v18 )
  {
    goto LABEL_27;
  }
LABEL_18:
  while ( v18 != a1 )
  {
    v14 = (_BYTE *)v18[5];
    if ( (v14[20] & 0x20) == 0 )
    {
      if ( v18[2] != v16 || (v14[24] & 8) != 0 || (LOBYTE(v15) = v14[31], (v15 & 0xC0) != 0x40) && (v15 & 0x10) == 0 )
      {
        LastTopMostWindow = (__int64)v18;
        v18 = (__int64 *)v18[11];
        if ( v18 )
        {
          continue;
        }
      }
    }
    if ( !v18 )
    {
      goto LABEL_27;
    }
    break;
  }
  if ( (*(_BYTE *)(v18[5] + 20) & 0x20) != 0 )
  {
LABEL_27:
    LastTopMostWindow = (__int64)v17;
    if ( !v17 )
    {
      v17 = *(_QWORD **)(a1[13] + 112);
    }
    v19 = 0LL;
    v21 = *(_QWORD *)(W32GetUserSessionState(v18, v14, v15, v16) + 20056);
    if ( *(_QWORD *)(v21 + 144) )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v20, v22, v23) + 20056) + 144LL) + 16LL);
    }
    while ( v17 )
    {
      v24 = v17[5];
      if ( (*(_BYTE *)(v24 + 20) & 0x20) != 0 )
      {
        break;
      }
      if ( v17[2] == v19 )
      {
        if ( v17[15] )
        {
          LastTopMostWindow = (__int64)v17;
        }
        else if ( (*(_BYTE *)(v24 + 31) & 0x10) != 0 )
        {
          LastTopMostWindow = (__int64)v17;
        }
      }
      v17 = (_QWORD *)v17[11];
    }
  }
  return LastTopMostWindow;
}
