/*
 * XREFs of ?CheckOnTop@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 * Callers:
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 * Callees:
 *     ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z
 *     CalcForegroundInsertAfter
 *     xxxSetWindowPos
 */

__int64 __fastcall CheckOnTop(struct tagTHREADINFO *a1, struct tagWND *a2, int a3)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  struct tagWND *WindowWorker; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9

  if ( a2 != *(struct tagWND **)(*((_QWORD *)a1 + 58) + 144LL) )
  {
    return 0LL;
  }
  v5 = a3 - 513;
  if ( v5 )
  {
    v6 = v5 - 3;
    if ( v6 )
    {
      v7 = v6 - 3;
      if ( v7 )
      {
        if ( v7 != 4 )
        {
          return 0LL;
        }
      }
    }
  }
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 24LL) & 8) == 0
    && (WindowWorker = GetWindowWorker(a2, 3),
        WindowWorker == (struct tagWND *)CalcForegroundInsertAfter((__int64 *)a2, v9, v10, v11)) )
  {
    return 0LL;
  }
  else
  {
    return xxxSetWindowPos(a2, 0, 0, 19);
  }
}
