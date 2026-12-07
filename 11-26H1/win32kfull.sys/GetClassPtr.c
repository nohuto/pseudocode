/*
 * XREFs of GetClassPtr
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     _GetWOWClass
 *     xxxCreateWindowEx
 * Callees:
 *     _InnerGetClassPtr
 */

__int64 *__fastcall GetClassPtr(_QWORD *i, _QWORD *a2, _QWORD *a3)
{
  __int64 *v3; // rsi
  _QWORD *v4; // r11
  __int16 v5; // di
  _QWORD *v6; // r9
  __int64 v7; // r10
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 UserSessionState; // rax
  __int64 *result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax

  v3 = a2 + 46;
  v4 = a3;
  v5 = (__int16)i;
  v6 = a2 + 46;
  if ( (_WORD)i )
  {
    while ( 1 )
    {
      a3 = (_QWORD *)*v6;
      if ( !*v6 )
      {
        break;
      }
      v7 = a3[1];
      if ( *(_WORD *)v7 == (_WORD)i
        && (!v4 || HIWORD(*(_DWORD *)(v7 + 64)) == WORD1(v4))
        && (*(_BYTE *)(v7 + 6) & 4) == 0 )
      {
        if ( v6 )
        {
          return v6;
        }
        break;
      }
      v6 = (_QWORD *)*v6;
    }
    v8 = a2 + 47;
    for ( i = a2 + 47; ; i = (_QWORD *)*i )
    {
      a2 = (_QWORD *)*i;
      if ( !*i )
      {
        break;
      }
      v9 = a2[1];
      if ( *(_WORD *)v9 == v5 && (*(_BYTE *)(v9 + 6) & 4) == 0 )
      {
        if ( !i )
        {
          break;
        }
        return i;
      }
    }
  }
  else
  {
    v8 = a2 + 47;
  }
  UserSessionState = W32GetUserSessionState(i, a2, a3, v6);
  result = InnerGetClassPtr(v5, v3, *(_QWORD *)(UserSessionState + 21624));
  if ( !result )
  {
    v16 = W32GetUserSessionState(v13, v12, v14, v15);
    return InnerGetClassPtr(v5, v8, *(_QWORD *)(v16 + 21624));
  }
  return result;
}
