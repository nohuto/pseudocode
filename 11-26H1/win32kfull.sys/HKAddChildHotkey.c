/*
 * XREFs of ?HKAddChildHotkey@@YA_NPEAUtagTHREADINFO@@PEAUtagHOTKEY@@PEAUtagWND@@HGPEAUHWND__@@@Z
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

char __fastcall HKAddChildHotkey(
        struct tagTHREADINFO *a1,
        struct tagHOTKEY *a2,
        struct tagWND *a3,
        int a4,
        unsigned __int16 a5,
        HWND a6)
{
  struct tagHOTKEY *v9; // rbx
  __int64 v10; // rsi
  struct tagHOTKEY *v11; // rax
  __int64 v12; // rdi
  struct tagTHREADINFO *v13; // rax
  char *v14; // rax
  char **v15; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct tagTHREADINFO *v19; // rdx

  if ( (a5 & 0xBF7F) != 0 )
  {
    return 0;
  }
  v9 = (struct tagHOTKEY *)((char *)a2 + 56);
  v10 = 0LL;
  v11 = (struct tagHOTKEY *)*((_QWORD *)a2 + 7);
  if ( v11 != (struct tagHOTKEY *)((char *)a2 + 56) )
  {
    while ( v11 != v9 )
    {
      v17 = 0LL;
      if ( a3 )
      {
        v17 = *(_QWORD *)a3;
      }
      v18 = *((_QWORD *)v11 - 3);
      v19 = (struct tagTHREADINFO *)*((_QWORD *)v11 - 4);
      if ( v18 == v17 )
      {
        if ( v19 != a1 )
        {
          return 0;
        }
        if ( *((_DWORD *)v11 - 3) == a4 )
        {
          if ( *((_WORD *)v11 - 8) == a5 )
          {
            return 0;
          }
          *((_WORD *)v11 - 8) = a5;
          return 1;
        }
        if ( v18 == v17 )
        {
          return 0;
        }
      }
      if ( v19 == a1 )
      {
        return 0;
      }
      v11 = *(struct tagHOTKEY **)v11;
    }
  }
  v12 = Win32AllocPoolZInit(48LL, 1802007381LL);
  if ( !v12 )
  {
    return 0;
  }
  v13 = PtiCurrent();
  *(_QWORD *)v12 = v13;
  ++*((_DWORD *)v13 + 236);
  if ( a3 )
  {
    v10 = *(_QWORD *)a3;
  }
  *(_QWORD *)(v12 + 24) = a6;
  v14 = (char *)(v12 + 32);
  *(_QWORD *)(v12 + 8) = v10;
  *(_DWORD *)(v12 + 20) = a4;
  *(_WORD *)(v12 + 16) = a5;
  v15 = (char **)*((_QWORD *)v9 + 1);
  if ( *v15 != (char *)v9 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v14 = v9;
  *(_QWORD *)(v12 + 40) = v15;
  *v15 = v14;
  *((_QWORD *)v9 + 1) = v14;
  return 1;
}
