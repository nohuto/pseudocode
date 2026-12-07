/*
 * XREFs of GetNextSuffixFromOption
 * Callers:
 *     Ipv6pUpdateDNSSL
 * Callees:
 *     memmove
 */

__int64 __fastcall GetNextSuffixFromOption(unsigned __int8 *a1, unsigned int a2, _BYTE *a3, _DWORD *a4)
{
  __int64 result; // rax
  unsigned int v8; // edi
  size_t v9; // r8
  unsigned int v10; // edi
  int v11; // ebp
  unsigned __int8 *v12; // r15
  __int64 i; // rdx
  unsigned __int8 *v14; // rbx
  __int64 v15; // r12

  *a4 = 0;
  if ( a2 < 3 )
  {
    return 3221225990LL;
  }
  v8 = a2;
  while ( v8 > 1 )
  {
    v9 = *a1;
    if ( !(_BYTE)v9 )
    {
      goto LABEL_17;
    }
    if ( (unsigned __int8)v9 > 0x3Fu )
    {
      return 3221226011LL;
    }
    v10 = v8 - 1;
    v11 = *a1;
    if ( (unsigned int)v9 >= v10 || a2 + (_DWORD)v9 - v10 > 0x100 )
    {
      return 3221226011LL;
    }
    v12 = a1;
    for ( i = 0LL; (unsigned int)i < (unsigned int)v9; i = (unsigned int)(i + 1) )
    {
      if ( !a1[i + 1] )
      {
        return 3221226011LL;
      }
    }
    v14 = a1 + 1;
    v15 = *a1;
    memmove(a3, a1 + 1, v9);
    a3 += v15;
    a1 = &v14[v15];
    v8 = v10 - v11;
    if ( v8 )
    {
      if ( v12[v15 + 1] )
      {
        *a3++ = 46;
      }
    }
  }
  if ( !v8 )
  {
    return 3221226011LL;
  }
LABEL_17:
  if ( *a1 )
  {
    return 3221226011LL;
  }
  result = 0LL;
  *a3 = 0;
  do
  {
    if ( *a1 )
    {
      break;
    }
    ++a1;
    --v8;
  }
  while ( v8 );
  *a4 = a2 - v8;
  return result;
}
