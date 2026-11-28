/*
 * XREFs of ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800121DC
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800122A8 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180012084 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180012B94 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180012DA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     StrCmpNIW @ 0x180017BB0 (StrCmpNIW.c)
 */

const unsigned __int16 *__fastcall URL::CopySegment(
        URL *this,
        const unsigned __int16 *a2,
        struct URL_STRING *a3,
        int *a4)
{
  int v4; // r14d
  const unsigned __int16 *Char; // rbx
  int v9; // eax
  URL *v11; // rcx
  unsigned int v12; // edi
  wchar_t **v13; // rsi
  __int64 v14; // r8
  int v15; // eax

  v4 = 0;
  Char = URL::NextChar(this, a2);
  do
  {
    v9 = *Char;
    if ( !*Char )
      goto LABEL_15;
    if ( v9 != 92 && v9 != 47 )
    {
      if ( v9 == 63 )
      {
        if ( *((_DWORD *)this + 4) != 9 )
          goto LABEL_15;
        if ( *((_DWORD *)this + 8) )
        {
          Char = (const unsigned __int16 *)&unk_1800CEBA4;
LABEL_15:
          *a4 = 0;
          v4 = 1;
          continue;
        }
        URL_STRING::baseAccept(a3, 0x3Fu);
      }
      else
      {
        if ( v9 != 35 )
          goto LABEL_7;
        if ( *((_DWORD *)this + 4) != 9 )
          goto LABEL_15;
        v12 = 0;
        v13 = &off_180107138;
        do
        {
          v14 = *((unsigned int *)v13 + 2);
          if ( *((_DWORD *)a3 + 1) <= (unsigned int)v14 )
            v15 = 1;
          else
            v15 = StrCmpNIW((PCWSTR)(*((_QWORD *)a3 + 72) - 2LL + 2 * (*((unsigned int *)a3 + 1) - v14)), *v13, v14);
          if ( !v15 )
            break;
          ++v12;
          v13 += 3;
        }
        while ( v12 < 0x13 );
        if ( v12 != 19 )
          goto LABEL_15;
        URL_STRING::Accept(a3, *Char);
      }
      Char = URL::NextChar(v11, Char + 1);
      continue;
    }
    v4 = 1;
LABEL_7:
    URL_STRING::Accept(a3, v9);
    do
      ++Char;
    while ( ((*Char - 9) & 0xFFFA) == 0 && *Char != 14 );
  }
  while ( !v4 );
  return Char;
}
