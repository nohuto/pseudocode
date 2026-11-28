/*
 * XREFs of UrlpLocateAuthorityParts @ 0x1402615EC
 * Callers:
 *     RtlCookUrl @ 0x14026079C (RtlCookUrl.c)
 *     UrlpFeedAuthority @ 0x140260E2C (UrlpFeedAuthority.c)
 * Callees:
 *     <none>
 */

unsigned __int16 **__fastcall UrlpLocateAuthorityParts(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        unsigned __int16 **a3,
        _WORD *a4,
        _QWORD *a5,
        _WORD *a6,
        unsigned __int16 **a7,
        _WORD *a8,
        _QWORD *a9,
        _WORD *a10,
        unsigned __int16 **a11)
{
  unsigned __int16 *v11; // r11
  unsigned __int16 *v12; // r10
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rcx
  int v15; // edx
  __int64 v16; // r13
  unsigned __int16 *i; // rax
  __int64 v18; // rdx
  _WORD *v19; // rdx
  __int64 v20; // rax
  unsigned __int16 *v21; // r8
  char v22; // al
  unsigned __int16 v23; // dx
  char v24; // cl
  __int64 v25; // rax
  _WORD *v26; // r10
  __int64 v27; // rax
  unsigned __int16 **result; // rax

  v11 = a1;
  v12 = a1;
  *a9 = 0LL;
  *a7 = 0LL;
  *a5 = 0LL;
  *a3 = 0LL;
  v13 = &a1[a2];
  *a10 = 0;
  v14 = 0LL;
  *a8 = 0;
  *a6 = 0;
  *a4 = 0;
  if ( a2 )
  {
    do
    {
      v15 = *v11;
      if ( (unsigned __int16)(v15 - 35) <= 0x39u )
      {
        v16 = 0x200000010001001LL;
        if ( _bittest64(&v16, (unsigned int)(v15 - 35)) )
          break;
      }
      if ( (_WORD)v15 == 64 && !v14 )
        v14 = v11;
      ++v11;
    }
    while ( v11 != v13 );
  }
  if ( v14 )
  {
    for ( i = v12; i != v14; ++i )
    {
      if ( *i == 58 )
        break;
    }
    v18 = i - v12;
    if ( v18 > 0 )
    {
      *a3 = v12;
      *a4 = v18;
    }
    if ( *i == 58 )
    {
      v19 = i + 1;
      v20 = v14 - (i + 1);
      if ( v20 > 0 )
      {
        *a5 = v19;
        *a6 = v20;
      }
    }
    v12 = v14 + 1;
  }
  v21 = v12;
  if ( v12 == v11 || *v12 != 91 )
  {
    v22 = 0;
    goto LABEL_28;
  }
  v22 = 1;
  do
  {
    v23 = *v12;
    if ( v22 )
    {
      v24 = 0;
      if ( v23 != 93 )
        v24 = v22;
      v22 = v24;
    }
    else if ( v23 == 58 )
    {
      break;
    }
    ++v12;
LABEL_28:
    ;
  }
  while ( v12 != v11 );
  v25 = v12 - v21;
  if ( v25 > 0 )
  {
    *a7 = v21;
    *a8 = v25;
  }
  if ( v12 != v11 && *v12 == 58 )
  {
    v26 = v12 + 1;
    v27 = v11 - v26;
    if ( v27 > 0 )
    {
      *a9 = v26;
      *a10 = v27;
    }
  }
  result = a11;
  *a11 = v11;
  return result;
}
