/*
 * XREFs of ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180011920
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180011E98 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18009AF98 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180012084 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800120B0 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180012198 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800122A8 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x180012380 (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x1800123C0 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180012754 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800127BC (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x18001284C (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x1800128A8 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180012ACC (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180012B08 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180012B94 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x180012C48 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x180012D1C (-Contract@URL_STRING@@QEAAXH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180012DA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

__int64 __fastcall BlendUrls(struct URL *this, const unsigned __int16 **a2, struct URL_STRING *a3, int a4)
{
  unsigned int v7; // ebx
  int v9; // r13d
  int v10; // r12d
  int v11; // eax
  URL *v12; // rcx
  int v13; // r15d
  int v14; // edx
  URL *v15; // rcx
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // r10
  URL *v18; // rcx
  int v19; // r14d
  URL *v20; // rcx
  URL *v21; // rcx
  unsigned __int16 v22; // r9
  int v23; // r8d
  unsigned __int16 v24; // r9
  unsigned __int16 v26; // dx
  unsigned __int16 v27; // r9
  unsigned __int16 v28; // r8
  unsigned __int16 v29; // r9
  unsigned __int16 v30; // r10
  __int64 v31; // r11
  const unsigned __int16 *Char; // rax
  URL *v33; // rcx
  URL *v34; // rcx
  unsigned __int16 v35; // r10
  unsigned __int16 v36; // r9
  __int64 v37; // r11
  const unsigned __int16 *v38; // rax
  URL *v39; // rcx
  const unsigned __int16 *v40; // r8
  URL *v41; // rcx
  URL *v42; // rcx
  unsigned __int16 v43; // r9

  v7 = 0;
  v9 = 0;
  v10 = 0;
  v11 = URL::DetectAndFeedScheme((URL *)a2, a3, 0);
  v13 = v11;
  v14 = 0;
  if ( v11 && (*(_DWORD *)a3 == 9 || (*((_BYTE *)a2 + 20) & 1) != 0) )
  {
    *((_QWORD *)this + 1) = &unk_1800CEBA4;
  }
  else
  {
    v14 = URL::DetectAndFeedScheme(this, a3, v11);
    if ( v14 && !v13 )
    {
      v12 = (URL *)*((unsigned int *)this + 5);
      *((_DWORD *)a2 + 4) = *((_DWORD *)this + 4);
      *((_DWORD *)a2 + 5) = (_DWORD)v12;
    }
  }
  if ( (*(_DWORD *)a3 == 9 || !v13 && !v14) && (a4 & 0x80010000) != 0 )
    return (unsigned int)-2147467259;
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
      *((_DWORD *)a3 + 11) = 0;
    goto LABEL_9;
  }
  if ( (a4 & 0x40000000) == 0 )
    return (unsigned int)-2147467259;
  *((_DWORD *)a2 + 7) = 0;
  if ( !*URL::NextChar(v12, *((const unsigned __int16 **)this + 1)) || *((_QWORD *)this + 1) == v31 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, v30, v28, v29) )
      goto LABEL_9;
  }
  else
  {
    if ( (unsigned int)URL::DetectSymbols(this, v30, v28, v29) )
      goto LABEL_9;
    if ( !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v36) )
      *((_QWORD *)this + 1) = v37;
    *((_DWORD *)this + 5) |= 1u;
  }
  *((_DWORD *)a2 + 5) |= 1u;
  *((_DWORD *)a3 + 7) |= 1u;
  *((_DWORD *)a3 + 11) = *((_DWORD *)a3 + 7) & 8;
LABEL_9:
  if ( (a4 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 7) = 0;
    *((_DWORD *)a2 + 7) = 0;
  }
  URL_STRING::EnableMunging(a3);
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( (unsigned int)URL::DetectServer((URL *)a2)
      && (!(unsigned int)URL::DetectServer(this)
       || (Char = URL::NextChar(v18, a2[1]), *URL::NextChar(v33, Char + 1) == 47)
       || (v38 = URL::NextChar(v34, a2[1]), *URL::NextChar(v39, v38 + 1) == 92)) )
    {
      v10 = 1;
      URL::FeedServer((URL *)a2, a3);
      *((_QWORD *)this + 1) = &unk_1800CEBA4;
      v17 = 47;
    }
    else
    {
      if ( (unsigned int)URL::DetectServer(this) )
      {
        v9 = 1;
        URL::FeedServer(this, a3);
      }
      v17 = 47;
    }
  }
  if ( *(_DWORD *)a3 == 9 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v16) )
    {
      *((_DWORD *)this + 8) = 1;
      goto LABEL_20;
    }
    v19 = URL::DetectAbsolutePath((URL *)a2);
    if ( (unsigned int)URL::IsLocalDrive(v20, a2[1]) )
    {
      *((_QWORD *)this + 1) = &unk_1800CEBA4;
      URL::FeedLocalDrive((URL *)a2, a3);
      if ( (unsigned int)URL::DetectAbsolutePath((URL *)a2) )
        URL_STRING::Accept(a3, 0x2Fu);
      goto LABEL_20;
    }
    if ( (unsigned int)URL::IsLocalDrive(v21, *((const unsigned __int16 **)this + 1)) )
    {
      URL::FeedLocalDrive(this, a3);
      if ( !v19 )
      {
        if ( !(unsigned int)URL::DetectAbsolutePath(this) )
          goto LABEL_20;
        v26 = 47;
        goto LABEL_56;
      }
    }
    else
    {
      if ( !v19 )
        goto LABEL_20;
      if ( !v10 )
        goto LABEL_85;
    }
    URL_STRING::Accept(a3, 0x2Fu);
LABEL_85:
    *((_QWORD *)this + 1) = &unk_1800CEBA4;
    goto LABEL_20;
  }
  if ( *(_DWORD *)a3 )
    goto LABEL_20;
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( *((_UNKNOWN **)this + 1) == &unk_1800CEBA4 )
    {
      if ( !(unsigned int)URL::DetectSymbols((URL *)a2, v17, 0x5Cu, v16) )
        goto LABEL_20;
    }
    else if ( !(unsigned int)URL::DetectSymbols((URL *)a2, v17, 0x5Cu, v16)
           && (*URL::NextChar(v41, *((const unsigned __int16 **)this + 1))
            || !*URL::NextChar(v42, a2[1])
            || (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v43)) )
    {
      goto LABEL_20;
    }
    if ( v13 )
      goto LABEL_20;
    v26 = v35;
LABEL_56:
    URL_STRING::Accept(a3, v26);
    goto LABEL_20;
  }
  if ( !*URL::NextChar(v15, a2[1]) )
    a2[1] = v40;
LABEL_20:
  URL_STRING::EnableMunging(a3);
  if ( v9 && (unsigned int)URL::DetectAbsolutePath((URL *)a2) )
  {
    if ( !v10 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
    }
    goto LABEL_24;
  }
  if ( (unsigned int)URL::DetectPath(this) )
  {
    URL::FeedPath(this, a3, 1);
    if ( (*((_BYTE *)this + 20) & 1) != 0 )
    {
      *((_DWORD *)a2 + 7) = 0;
    }
    else
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
      if ( (unsigned int)URL::DetectPath((URL *)a2) || !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v27) )
      {
        if ( !(unsigned int)URL::DetectPath((URL *)a2) && v13 || (URL_STRING::Contract(a3, 0), v13) )
          *((_DWORD *)a2 + 7) = 0;
        v23 = 0;
        goto LABEL_27;
      }
    }
    URL::FeedPath((URL *)a2, a3, 0);
    goto LABEL_28;
  }
  if ( (unsigned int)URL::DetectPath((URL *)a2) )
  {
    if ( !v10 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
LABEL_26:
      v23 = 1;
LABEL_27:
      URL::FeedPath((URL *)a2, a3, v23);
      *((_QWORD *)this + 1) = &unk_1800CEBA4;
      goto LABEL_28;
    }
LABEL_24:
    if ( URL::DetectDots((URL *)a2, 0LL) )
      *((_DWORD *)a2 + 7) = 0;
    goto LABEL_26;
  }
LABEL_28:
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 11) = 0;
  if ( (unsigned int)URL::DetectSymbols(this, 0x3Fu, 0x23u, v22) )
    URL::FeedQueryAndFragment(this, a3);
  if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v24) )
    URL::FeedQueryAndFragment((URL *)a2, a3);
  URL_STRING::baseAccept(a3, 0);
  if ( *((_DWORD *)a3 + 13) )
    return (unsigned int)-2147024882;
  return v7;
}
