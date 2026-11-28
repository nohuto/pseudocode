/*
 * XREFs of ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x18003F3D0
 * Callers:
 *     ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x18003E860 (-GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::GetTOCByIndex(
        CQueryKnownGameList *this,
        unsigned int a2,
        struct KnownGameList::CookedKGLTableOfContents *a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    if ( a2 >= *((_DWORD *)this + 28) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x158,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8000000BLL,
        v4);
      return 2147483659LL;
    }
    else
    {
      result = 0LL;
      *(_OWORD *)a3 = *(_OWORD *)(*((_DWORD *)this + 13) * a2 + *((_QWORD *)this + 7));
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x157,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      v4);
    return 2147500035LL;
  }
  return result;
}
