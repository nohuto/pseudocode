/*
 * XREFs of ?HKRemoveMatchingChildHotkeys@@YA_NPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 * Callees:
 *     ??$FreeHotKey@PEAUCHILDHOTKEY@@@@YAXPEAUCHILDHOTKEY@@@Z
 */

char __fastcall HKRemoveMatchingChildHotkeys(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  __int64 v5; // rsi
  __int64 *v7; // r10
  char v8; // r8
  __int64 *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rax
  bool v14; // zf
  __int64 **v15; // rax

  v5 = a1 + 56;
  v7 = *(__int64 **)(a1 + 56);
  v8 = 0;
  if ( v7 != (__int64 *)(a1 + 56) )
  {
    while ( 1 )
    {
      v11 = v7 - 4;
      v12 = *v7;
      if ( !a5 )
      {
        break;
      }
      switch ( a5 )
      {
        case 1:
          goto LABEL_8;
        case 2:
          goto LABEL_7;
        case 3:
          if ( *v11 != a2 )
          {
            break;
          }
LABEL_7:
          if ( *((_DWORD *)v11 + 5) != a4 )
          {
            break;
          }
LABEL_8:
          if ( a3 )
          {
            v13 = *a3;
          }
          else
          {
            v13 = 0LL;
          }
          v14 = v11[1] == v13;
LABEL_11:
          if ( v14 )
          {
            goto LABEL_12;
          }
          break;
        case 4:
LABEL_12:
          if ( *(__int64 **)(v12 + 8) != v7 || (v15 = (__int64 **)v7[1], *v15 != v7) )
          {
            __fastfail(3u);
          }
          *v15 = (__int64 *)v12;
          *(_QWORD *)(v12 + 8) = v15;
          FreeHotKey<CHILDHOTKEY *>((signed __int16 *)v11);
          v8 = 1;
          break;
      }
      v7 = (__int64 *)v12;
      if ( v12 == v5 )
      {
        return v8;
      }
    }
    v14 = *v11 == a2;
    goto LABEL_11;
  }
  return v8;
}
