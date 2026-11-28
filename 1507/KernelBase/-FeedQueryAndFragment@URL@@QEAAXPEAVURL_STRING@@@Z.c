/*
 * XREFs of ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800120B0
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180011920 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x180006208 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180012084 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180012B94 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180012C48 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?NotifyQuery@URL_STRING@@QEAAXXZ @ 0x180012CB0 (-NotifyQuery@URL_STRING@@QEAAXXZ.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x180012D04 (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180012DA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x180012FBC (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?DropFragment@URL_STRING@@QEAAXXZ @ 0x18009AAD0 (-DropFragment@URL_STRING@@QEAAXXZ.c)
 */

void __fastcall URL::FeedQueryAndFragment(URL *this, struct URL_STRING *a2)
{
  const unsigned __int16 *v3; // rdx
  URL *v5; // rcx
  const unsigned __int16 *v6; // rbp
  int v7; // eax
  URL_STRING *v8; // rcx
  URL *v9; // rcx
  unsigned __int16 *v10; // rbx
  __int16 v11; // cx
  const unsigned __int16 *Char; // rbx
  BOOL v13; // ebx
  URL_STRING *v14; // rcx
  URL *v15; // rcx
  const unsigned __int16 *i; // rax
  const unsigned __int16 *v17; // r15
  URL_STRING *v18; // rcx
  URL_STRING *v19; // rcx
  URL *v20; // rcx
  const unsigned __int16 *j; // rdx
  URL *v22; // rcx
  const unsigned __int16 *v23; // rbx
  URL_STRING *v24; // rcx
  URL *v25; // rcx
  const unsigned __int16 *v26; // rbx
  URL *v27; // rcx

  v3 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    while ( 1 )
    {
      Char = URL::NextChar(this, v3);
      if ( !*Char )
        break;
      URL_STRING::Accept(a2, *Char);
      v3 = Char + 1;
    }
    *((_QWORD *)this + 1) = Char;
  }
  else
  {
    v6 = URL::NextChar(this, v3);
    if ( *v6 == 63 && (URL_STRING::baseAccept(a2, 0x3Fu), *v6 == 63) )
    {
      v7 = *((_DWORD *)a2 + 4);
      if ( v7 )
      {
        *((_DWORD *)a2 + 1) = v7;
        *((_QWORD *)a2 + 2) = 0LL;
      }
      URL_STRING::NotifyQuery(a2);
      URL_STRING::EnableMunging(v8);
      v10 = (unsigned __int16 *)URL::NextChar(v9, v6 + 1);
      if ( *v10 )
      {
        do
        {
          if ( *v10 == 35 )
            URL_STRING::NotifyFragment(a2);
          else
            URL_STRING::Accept(a2, *v10);
          do
            ++v10;
          while ( (unsigned int)IsInsignificantWhite(*v10) );
        }
        while ( v11 );
      }
    }
    else
    {
      v13 = v6 != URL::NextChar(v5, *(const unsigned __int16 **)this);
      URL_STRING::DropFragment(a2);
      URL_STRING::NotifyFragment(v14);
      URL_STRING::EnableMunging(a2);
      for ( i = URL::NextChar(v15, v6 + 1); ; i = URL::NextChar(v22, v17 + 1) )
      {
        v17 = i;
        if ( (*i != 63 || v13) && !*i )
          break;
        if ( *i == 63 )
          URL_STRING::baseAccept(a2, 0x3Fu);
        else
          URL_STRING::Accept(a2, *i);
      }
      if ( *i == 63 )
      {
        URL_STRING::DropFragment(a2);
        URL_STRING::NotifyQuery(v18);
        URL_STRING::baseAccept(v19, *v17);
        for ( j = v17 + 1; ; j = v23 + 1 )
        {
          v23 = URL::NextChar(v20, j);
          if ( !*v23 )
            break;
          URL_STRING::Accept(a2, *v23);
        }
        URL_STRING::TrimEndWhiteSpace(a2);
        URL_STRING::NotifyFragment(v24);
        v26 = URL::NextChar(v25, *((const unsigned __int16 **)this + 1));
        URL_STRING::baseAccept(a2, *v26);
        while ( 1 )
        {
          v26 = URL::NextChar(v27, v26 + 1);
          if ( *v26 == 63 )
            break;
          URL_STRING::Accept(a2, *v26);
        }
      }
    }
    URL_STRING::TrimEndWhiteSpace(a2);
    *((_DWORD *)a2 + 2) = 0;
  }
}
