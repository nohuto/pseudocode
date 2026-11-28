/*
 * XREFs of ?Accept@URL_STRING@@QEAAXG@Z @ 0x180012DA0
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800040E4 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180011920 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800120B0 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800121DC (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800124AC (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18001267C (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180012754 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x1800128A8 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180012A60 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXPEBG@Z @ 0x180012D50 (-Accept@URL_STRING@@QEAAXPEBG@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18009AC30 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18009ADF0 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     LocalAlloc @ 0x18000FEE0 (LocalAlloc.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180012B94 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180015EA4 (-IsSafe@@YAHGG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180050C38 (-HexToWord@@YAGG@Z.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x180093FA4 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

void __fastcall URL_STRING::Accept(URL_STRING *this, unsigned __int16 a2)
{
  unsigned __int16 v2; // di
  int v4; // eax
  __int16 v5; // dx
  unsigned int v6; // eax
  unsigned int v7; // ecx
  int v8; // eax
  HLOCAL v9; // rax
  HLOCAL v10; // rdi
  __int16 v11; // dx
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // ax
  __int16 v14; // r8
  URL_STRING *v15; // rcx

  v2 = a2;
  if ( a2 <= 0x20u )
  {
    if ( !*((_DWORD *)this + 3) )
      *((_DWORD *)this + 3) = *((_DWORD *)this + 1);
  }
  else
  {
    *((_DWORD *)this + 3) = 0;
  }
  v4 = *((_DWORD *)this + 10);
  if ( v4 == 2 )
  {
    if ( a2 != 47 )
    {
      if ( a2 != 92 )
      {
        if ( a2 > 0xFFu )
        {
LABEL_9:
          if ( a2 == 37 && (*((_DWORD *)this + 9) & 0x1000) != 0 )
            goto LABEL_27;
          goto LABEL_10;
        }
        if ( (unsigned __int16)(a2 - 32) > 0x5Fu )
        {
LABEL_27:
          URL_STRING::baseAccept(this, 37);
          URL_STRING::baseAccept(this, a0123456789abcd[((unsigned __int64)v2 >> 4) & 0xF]);
          URL_STRING::baseAccept(this, a0123456789abcd[v2 & 0xF]);
          return;
        }
LABEL_8:
        if ( (*((_BYTE *)&dword_180106AB0 + 2 * a2) & 9) != 0 )
          goto LABEL_9;
        goto LABEL_27;
      }
      if ( !*((_DWORD *)this + 11) )
        goto LABEL_8;
    }
  }
  else
  {
    v8 = v4 - 1;
    if ( v8 )
    {
      if ( a2 == 32 && v8 == 2 )
      {
        URL_STRING::baseAccept(this, 37);
        URL_STRING::baseAccept(this, 50);
        URL_STRING::baseAccept(this, 48);
        return;
      }
    }
    else if ( *((_DWORD *)this + 12) )
    {
      if ( (unsigned int)IsSafe(a2, 2u) )
      {
        v12 = *((_WORD *)this + 28);
        if ( !v12 )
        {
          *((_WORD *)this + 28) = v2;
          return;
        }
        HexToWord(v12);
        v13 = HexToWord(v2);
        v2 = v13 + v14;
        URL_STRING::TrackWhiteSpace(this, v13 + v14);
        *((_DWORD *)this + 12) = 0;
        if ( v2 == 92 && *((_DWORD *)this + 11) )
        {
          *((_DWORD *)this + 11) = 0;
          URL_STRING::baseAccept(v15, 92);
          *((_DWORD *)this + 11) = 1;
          return;
        }
      }
      else
      {
        URL_STRING::baseAccept(this, 37);
        v11 = *((_WORD *)this + 28);
        if ( v11 )
          URL_STRING::baseAccept(this, v11);
        *((_DWORD *)this + 12) = 0;
      }
    }
    else if ( a2 == 37 )
    {
      *((_DWORD *)this + 12) = 1;
      *((_WORD *)this + 28) = 0;
      return;
    }
  }
LABEL_10:
  if ( v2 == 92 && *((_DWORD *)this + 11) )
    v5 = 47;
  else
    v5 = v2;
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)((*((_DWORD *)this + 1))++ - 1)) = v5;
  v6 = *((_DWORD *)this + 1);
  v7 = *((_DWORD *)this + 6);
  if ( v6 > v7 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 1) = v6 - 1;
    }
    else
    {
      v9 = LocalAlloc(0x40u, 4LL * v7);
      v10 = v9;
      if ( v9 )
      {
        memcpy_0(v9, *((const void **)this + 72), 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1));
        if ( *((_DWORD *)this + 6) > 0x100u )
          LocalFree(*((HLOCAL *)this + 72));
        *((_DWORD *)this + 6) *= 2;
        *((_QWORD *)this + 72) = v10;
      }
      else
      {
        --*((_DWORD *)this + 1);
        *((_DWORD *)this + 13) = 1;
      }
    }
  }
}
