/*
 * XREFs of ?ImeSetTopmost@@YAXPEAUtagWND@@H0@Z
 * Callers:
 *     ?ImeCheckTopmost@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ?GetLastTopMostWindowNoIME@@YAPEAUtagWND@@PEAU1@@Z
 *     LinkWindow
 *     SetOrClrWF
 *     UnlinkWindow
 */

void __fastcall ImeSetTopmost(struct tagWND *j, struct tagWND *a2, struct tagWND *a3, __int64 a4)
{
  __int64 *v4; // r15
  struct tagWND *LastTopMostWindowNoIME; // rbx
  int v7; // r13d
  struct tagWND *v8; // rbp
  struct tagWND *v9; // rdi
  char v10; // al
  struct tagWND *v11; // rcx
  bool v12; // zf
  struct tagWND *v13; // r12
  struct tagWND *v14; // rsi
  __int64 v15; // r14
  struct tagWND *i; // rsi
  __int64 v17; // r14

  v4 = (__int64 *)*((_QWORD *)j + 13);
  LastTopMostWindowNoIME = 0LL;
  v7 = (int)a2;
  v8 = j;
  if ( !v4 )
  {
    return;
  }
  v9 = (struct tagWND *)v4[14];
  if ( (_DWORD)a2 )
  {
    goto LABEL_12;
  }
  LastTopMostWindowNoIME = GetLastTopMostWindowNoIME(j);
  if ( !a3 )
  {
    goto LABEL_11;
  }
  v10 = 0;
  v11 = LastTopMostWindowNoIME;
  if ( LastTopMostWindowNoIME )
  {
    while ( 1 )
    {
      a2 = (struct tagWND *)*((_QWORD *)v11 + 11);
      LastTopMostWindowNoIME = v11;
      if ( a2 == a3 )
      {
        break;
      }
      v12 = v11 == v8;
      v11 = (struct tagWND *)*((_QWORD *)v11 + 11);
      if ( v12 )
      {
        v10 = 1;
      }
      if ( !a2 )
      {
        return;
      }
    }
    if ( !v10 )
    {
LABEL_11:
      j = *(struct tagWND **)(*((_QWORD *)v8 + 15) + 40LL);
      if ( (*((_BYTE *)j + 20) & 0x20) != 0 )
      {
        for ( i = LastTopMostWindowNoIME; i; i = (struct tagWND *)*((_QWORD *)i + 11) )
        {
          if ( i == *((struct tagWND **)v8 + 15) )
          {
            break;
          }
          v17 = *((_QWORD *)i + 17);
          if ( (*(_BYTE *)(*(_QWORD *)(v17 + 8) + 10LL) & 1) == 0 )
          {
            j = *(struct tagWND **)(W32GetUserSessionState(j, a2, a3, a4) + 21040);
            a2 = (struct tagWND *)*((unsigned __int16 *)j + 449);
            if ( **(_WORD **)(v17 + 8) != (_WORD)a2 )
            {
              LastTopMostWindowNoIME = i;
            }
          }
        }
      }
LABEL_12:
      v13 = LastTopMostWindowNoIME;
LABEL_13:
      if ( v9 )
      {
        while ( 1 )
        {
          v14 = (struct tagWND *)*((_QWORD *)v9 + 11);
          if ( *((_QWORD *)v9 + 2) == *((_QWORD *)v8 + 2) )
          {
            v15 = *((_QWORD *)v9 + 17);
            if ( (*(_BYTE *)(*(_QWORD *)(v15 + 8) + 10LL) & 1) != 0
              || (j = *(struct tagWND **)(W32GetUserSessionState(j, a2, a3, a4) + 21040),
                  a2 = (struct tagWND *)*((unsigned __int16 *)j + 449),
                  **(_WORD **)(v15 + 8) == (_WORD)a2) )
            {
              if ( v9 != LastTopMostWindowNoIME )
              {
                for ( j = v9; j; j = (struct tagWND *)*((_QWORD *)j + 15) )
                {
                  if ( j == v8
                    && (!LastTopMostWindowNoIME || *((_QWORD *)LastTopMostWindowNoIME + 13) == *((_QWORD *)v9 + 13))
                    && *((__int64 **)v9 + 13) == v4 )
                  {
                    UnlinkWindow(v9, v4);
                    SetOrClrWF(v7 != 0, v9, 0x808u, 1);
                    LinkWindow(v9, (__int64)LastTopMostWindowNoIME, (__int64)v4);
                    LastTopMostWindowNoIME = v9;
                    break;
                  }
                }
              }
            }
          }
          v9 = v14;
          if ( !v14 )
          {
            break;
          }
          if ( v14 == v13 )
          {
            v9 = (struct tagWND *)*((_QWORD *)LastTopMostWindowNoIME + 11);
            goto LABEL_13;
          }
        }
      }
    }
  }
}
