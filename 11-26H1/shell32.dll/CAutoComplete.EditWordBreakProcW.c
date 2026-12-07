/*
 * XREFs of ?EditWordBreakProcW@CAutoComplete@@KAHPEAGHHH@Z
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 * Callees:
 *     ?_IsBreakChar@CAutoComplete@@KAHG@Z
 */

__int64 __fastcall CAutoComplete::EditWordBreakProcW(LPCWSTR lpszStart, int a2, int a3, int a4)
{
  const WCHAR *v4; // rsi
  __int64 v5; // r14
  __int64 v6; // rdi
  const WCHAR *v7; // rbx
  int v8; // r9d
  wchar_t v9; // cx
  wchar_t v10; // cx
  BOOL IsBreakChar; // eax
  BOOL v12; // edi
  wchar_t *v13; // rax
  int v14; // ebp
  const WCHAR *v15; // rdx
  wchar_t *v16; // rax
  wchar_t *v17; // rdi
  __int64 v18; // rdi

  v4 = lpszStart;
  v5 = a3;
  v6 = a2;
  v7 = &lpszStart[v6];
  if ( a4 )
  {
    v8 = a4 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = *v7;
        dword_180729BDC = 1;
        LODWORD(v7) = CAutoComplete::_IsBreakChar(v9);
      }
      else
      {
        LODWORD(v7) = 0;
      }
    }
    else
    {
      v10 = *v7;
      dword_180729BDC = 0;
      IsBreakChar = CAutoComplete::_IsBreakChar(v10);
      if ( v6 != v5 )
      {
        v12 = !IsBreakChar;
        while ( 1 )
        {
          v13 = CharNextW(v7);
          v7 = v13;
          if ( v13 == &v4[v5] )
          {
            break;
          }
          if ( CAutoComplete::_IsBreakChar(*v13) )
          {
            v12 = 0;
          }
          else if ( !v12 )
          {
            break;
          }
        }
      }
      return (unsigned int)(v7 - v4);
    }
  }
  else
  {
    v14 = 0;
    v15 = &lpszStart[v6];
    while ( 1 )
    {
      v16 = CharPrevW(lpszStart, v15);
      v17 = v16;
      if ( v16 == v4 )
      {
        break;
      }
      if ( CAutoComplete::_IsBreakChar(*v16) )
      {
        if ( dword_180729BDC || v14 )
        {
          break;
        }
      }
      else
      {
        v14 = 1;
        dword_180729BDC = 0;
      }
      v15 = v17;
      lpszStart = v4;
    }
    v18 = v17 - v4;
    LODWORD(v7) = v18;
    if ( (int)v18 > 0 && (int)v18 < (int)v5 )
    {
      LODWORD(v7) = v18 + 1;
    }
  }
  return (unsigned int)v7;
}
