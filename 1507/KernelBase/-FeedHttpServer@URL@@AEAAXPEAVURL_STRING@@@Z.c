/*
 * XREFs of ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800124AC
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800127BC (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180012084 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18001240C (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180012C48 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?TrimEndWhiteSpace@URL_STRING@@QEAAXXZ @ 0x180012D04 (-TrimEndWhiteSpace@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180012DA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?EraseMarkedText@URL_STRING@@QEAAXXZ @ 0x18009AAE8 (-EraseMarkedText@URL_STRING@@QEAAXXZ.c)
 */

void __fastcall URL::FeedHttpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  const unsigned __int16 *v5; // rbx
  URL *v6; // rcx
  URL *v7; // rcx
  unsigned __int16 *v8; // r14
  URL *i; // rcx
  unsigned __int16 v10; // ax
  URL *v11; // rcx
  unsigned __int16 v12; // dx
  URL *v13; // rcx
  const unsigned __int16 *v14; // rax
  const unsigned __int16 *v15; // r9
  URL_STRING *v16; // rcx
  unsigned __int16 j; // cx
  URL *v18; // rcx
  unsigned __int16 k; // cx
  unsigned __int16 v20; // ax
  URL *v21; // rcx

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( *Char == 47 || *Char == 92 )
  {
    URL_STRING::Accept(a2, *Char);
    v5 = URL::NextChar(v6, v5 + 1);
  }
  if ( *v5 == 47 || *v5 == 92 )
  {
    URL_STRING::Accept(a2, *v5);
    v5 = URL::NextChar(v7, v5 + 1);
  }
  URL_STRING::EnableMunging(a2);
  v8 = (unsigned __int16 *)v5;
  *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  for ( i = (URL *)*v5; (_WORD)i && (_WORD)i != 47; i = (URL *)*v5 )
  {
    if ( (_WORD)i == 58 )
      goto LABEL_22;
    if ( (_WORD)i == 92 || (_WORD)i == 35 || (unsigned __int16)((_WORD)i - 63) <= 1u )
      break;
    v10 = (unsigned __int16)i;
    if ( (unsigned __int16)((_WORD)i - 65) <= 0x19u )
      v10 = (_WORD)i + 32;
    URL_STRING::Accept(a2, v10);
    v5 = URL::NextChar(v11, v5 + 1);
  }
  if ( *v5 != 58 )
    goto LABEL_16;
  do
  {
LABEL_22:
    v14 = URL::NextChar(i, v5 + 1);
    v5 = v14;
    if ( *v14 <= 0x3Fu )
    {
      i = (URL *)0x8400800800000001LL;
      if ( _bittest64((const __int64 *)&i, *v14) )
        break;
    }
  }
  while ( *v14 != 92 && *v14 != 64 );
  if ( *v14 == 64 )
    goto LABEL_36;
  v5 = URL::FeedPort((URL *)this, v15, a2);
LABEL_16:
  if ( *v5 != 64 )
    goto LABEL_17;
LABEL_36:
  v5 = v8;
  URL_STRING::EraseMarkedText(a2);
  for ( j = *v8; j != 64; j = *v5 )
  {
    URL_STRING::Accept(a2, j);
    v5 = URL::NextChar(v18, v5 + 1);
  }
  for ( k = *v5; k && k != 92 && k != 47; k = *v5 )
  {
    if ( k == 58 )
      goto LABEL_50;
    if ( k == 63 || k == 35 )
      break;
    v20 = k;
    if ( (unsigned __int16)(k - 65) <= 0x19u )
      v20 = k + 32;
    URL_STRING::Accept(a2, v20);
    v5 = URL::NextChar(v21, v5 + 1);
  }
  if ( *v5 != 58 )
    goto LABEL_17;
LABEL_50:
  v5 = URL::FeedPort((URL *)this, v5, a2);
LABEL_17:
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 10) = 0;
  this[1] = v5;
  v12 = *v5;
  if ( *v5 )
  {
    if ( v12 != 63 && v12 != 35 )
    {
      URL_STRING::Accept(a2, v12);
      this[1] = URL::NextChar(v13, v5 + 1);
      return;
    }
    v16 = a2;
LABEL_30:
    URL_STRING::Accept(v16, 0x2Fu);
    return;
  }
  URL_STRING::TrimEndWhiteSpace(a2);
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
    goto LABEL_30;
}
