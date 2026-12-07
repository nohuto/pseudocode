/*
 * XREFs of ?IsChildSameThread@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     ?ImeCanDestroyDefIMEforChild@@YAHPEAUtagWND@@0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsChildSameThread(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  struct tagWND *i; // rsi
  struct tagWND *v7; // rdi
  __int16 *v8; // rcx
  __int16 v9; // bx
  __int16 *v10; // rbx
  __int16 v11; // bx
  __int64 v12; // rax
  struct tagWND *v13; // rdi
  int v14; // ebp
  __int16 *v15; // rbx
  __int16 v16; // bx
  __int16 *v17; // rbx
  __int16 v18; // bx

  v4 = *((_QWORD *)a2 + 2);
  for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
  {
    if ( (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0xC0) != 0x40 )
    {
      v7 = i;
      v8 = *(__int16 **)(*((_QWORD *)i + 17) + 8LL);
      v9 = *v8;
      a1 = *(struct tagWND **)(W32GetUserSessionState(v8, a2, a3, a4) + 21040);
      if ( v9 == *((_WORD *)a1 + 453) )
      {
        continue;
      }
      while ( v7 )
      {
        v10 = *(__int16 **)(*((_QWORD *)v7 + 17) + 8LL);
        if ( (v10[5] & 1) != 0 )
        {
          goto LABEL_25;
        }
        v11 = *v10;
        a1 = *(struct tagWND **)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
        if ( v11 == *((_WORD *)a1 + 449) )
        {
          goto LABEL_25;
        }
        v7 = (struct tagWND *)*((_QWORD *)v7 + 15);
      }
    }
    if ( i != a2 && *((_QWORD *)i + 2) == v4 )
    {
      v12 = *((_QWORD *)i + 5);
      v13 = i;
      v14 = 0;
      while ( 1 )
      {
        LOBYTE(a1) = *(_BYTE *)(v12 + 31) & 0xC0;
        if ( (_BYTE)a1 != 64 || *((_QWORD *)v13 + 2) != v4 )
        {
          break;
        }
        v15 = *(__int16 **)(*((_QWORD *)v13 + 17) + 8LL);
        if ( (v15[5] & 1) != 0
          || (v16 = *v15,
              a1 = *(struct tagWND **)(W32GetUserSessionState(a1, a2, a3, a4) + 21040),
              v16 == *((_WORD *)a1 + 449)) )
        {
          v14 = 1;
        }
        v13 = (struct tagWND *)*((_QWORD *)v13 + 13);
        v12 = *((_QWORD *)v13 + 5);
      }
      LOBYTE(a1) = *(_BYTE *)(*((_QWORD *)v13 + 5) + 31LL) & 0xC0;
      if ( (_BYTE)a1 != 64 )
      {
        do
        {
          if ( *((_QWORD *)v13 + 2) != v4 )
          {
            break;
          }
          v17 = *(__int16 **)(*((_QWORD *)v13 + 17) + 8LL);
          if ( (v17[5] & 1) == 0 )
          {
            v18 = *v17;
            a1 = *(struct tagWND **)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
            if ( v18 != *((_WORD *)a1 + 449) )
            {
              continue;
            }
          }
          v14 = 1;
          v13 = (struct tagWND *)*((_QWORD *)v13 + 15);
        }
        while ( v13 );
      }
      if ( !v14 )
      {
        return 1LL;
      }
    }
LABEL_25:
    ;
  }
  return 0LL;
}
