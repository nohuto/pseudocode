/*
 * XREFs of ?GetContentRevision@CQueryKnownGameList@@UEAAJPEAK@Z @ 0x18003F3B0
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXK@Z @ 0x180038AC4 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXK@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ @ 0x180038E14 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1800BD540 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::GetContentRevision(CQueryKnownGameList *this, unsigned int *a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x14E,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      v3);
    return 2147500035LL;
  }
}
