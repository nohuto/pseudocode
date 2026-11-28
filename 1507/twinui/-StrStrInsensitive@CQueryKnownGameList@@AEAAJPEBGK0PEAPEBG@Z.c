/*
 * XREFs of ?StrStrInsensitive@CQueryKnownGameList@@AEAAJPEBGK0PEAPEBG@Z @ 0x180201D2C
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003E980 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::StrStrInsensitive(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 **a5)
{
  __int64 v8; // rdx
  __int64 v10; // rbp
  __int64 v11; // rsi
  bool v12; // al
  unsigned int v13; // r15d
  wint_t v14; // bx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a2 )
  {
    v8 = 861LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  if ( !a4 )
  {
    v8 = 862LL;
    goto LABEL_3;
  }
  if ( !a5 )
  {
    v8 = 863LL;
    goto LABEL_3;
  }
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  *a5 = 0LL;
  LODWORD(v11) = 0;
  if ( *a4 )
  {
    while ( (int)v10 - (int)v11 >= a3 )
    {
      v12 = 1;
      v13 = 0;
      do
      {
        if ( v13 >= a3 )
          break;
        v14 = towlower(a4[v13 + (unsigned int)v11]);
        v12 = v14 == towlower(a2[v13++]);
      }
      while ( v12 );
      if ( v12 )
      {
        *a5 = &a4[(unsigned int)v11];
        return 0LL;
      }
      v11 = (unsigned int)(v11 + 1);
      if ( !a4[v11] )
        return 0LL;
    }
  }
  return 0LL;
}
