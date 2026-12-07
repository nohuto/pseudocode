/*
 * XREFs of SbpParseFuncName
 * Callers:
 *     SbpResolveBasedOnName
 * Callees:
 *     StringCchCopyW
 */

__int64 __fastcall SbpParseFuncName(_WORD *a1, _WORD *a2, __int64 a3, wchar_t *a4)
{
  _WORD *v5; // r11
  _WORD *v6; // r8
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  _WORD *v9; // r9
  unsigned int v10; // ebx
  _WORD *v11; // rcx

  v5 = a2;
  v6 = a1;
  if ( !*a1 )
  {
    goto LABEL_15;
  }
  while ( *v6 != 33 )
  {
    if ( !*++v6 )
    {
      goto LABEL_15;
    }
  }
  v7 = v6 - a1;
  if ( v7 > 0x7FFFFFFE )
  {
    *a2 = 0;
LABEL_15:
    v10 = 0;
    if ( v5 )
    {
      *v5 = 0;
    }
    if ( a4 )
    {
      *a4 = 0;
    }
    return v10;
  }
  v8 = 256LL;
  v9 = v5;
  v10 = 1;
  do
  {
    if ( !v7 )
    {
      break;
    }
    if ( !*a1 )
    {
      break;
    }
    *v9++ = *a1++;
    --v7;
    --v8;
  }
  while ( v8 );
  v11 = v9 - 1;
  if ( v8 )
  {
    v11 = v9;
  }
  *v11 = 0;
  if ( !v8 || StringCchCopyW(a4, 0x400uLL, v6 + 1) < 0 )
  {
    goto LABEL_15;
  }
  return v10;
}
