/*
 * XREFs of GetOperatorIndexByName
 * Callers:
 *     GetConditionToken
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     SddlpAlloc
 *     SddlpFree
 *     wcsncpy_s
 *     wcstok_s
 */

__int64 __fastcall GetOperatorIndexByName(wchar_t *Src)
{
  unsigned int v1; // edi
  __int64 v3; // rax
  unsigned int v4; // ebp
  int v5; // r12d
  rsize_t v6; // rsi
  size_t v7; // rcx
  wchar_t *v8; // rbx
  wchar_t *v10; // rax
  const wchar_t *v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rcx
  int v14; // edx
  wchar_t *Context; // [rsp+20h] [rbp-F8h] BYREF
  wchar_t Delim[8]; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v17[128]; // [rsp+40h] [rbp-D8h] BYREF

  v1 = -1;
  v3 = -1LL;
  wcscpy(Delim, L" (){}");
  v4 = 0;
  Context = 0LL;
  v5 = 0;
  do
  {
    ++v3;
  }
  while ( Src[v3] );
  v6 = (unsigned int)v3;
  v7 = 2LL * (unsigned int)v3;
  if ( v7 <= 0x80 )
  {
    v8 = (wchar_t *)v17;
  }
  else
  {
    v8 = (wchar_t *)SddlpAlloc(v7);
    if ( !v8 )
    {
      goto LABEL_5;
    }
  }
  wcsncpy_s(v8, v6, Src, 0xFFFFFFFFFFFFFFFFuLL);
  v10 = wcstok_s(v8, Delim, &Context);
  v11 = v10;
  if ( v10 )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( v10[v12] );
    while ( v4 < 0x18 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( (&Operators)[3 * (int)v4][v13] );
      v14 = v12;
      if ( (unsigned int)v12 <= (unsigned int)v13 )
      {
        v14 = v13;
      }
      if ( *((_BYTE *)&Operators + 24 * (int)v4 + 20) )
      {
        LODWORD(v13) = v14;
      }
      if ( !wcsnicmp(v11, (&Operators)[3 * (int)v4], (unsigned int)v13) )
      {
        v5 = 1;
        break;
      }
      ++v4;
    }
  }
LABEL_5:
  if ( v8 != (wchar_t *)v17 && v8 )
  {
    SddlpFree(v8);
  }
  if ( v5 )
  {
    return v4;
  }
  return v1;
}
