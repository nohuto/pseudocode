/*
 * XREFs of ?InitGameConfigFromEntry@@YAJPEAUIGameEntry@KnownGameList@@PEAUKGLGameConfig@2@@Z @ 0x1802018D0
 * Callers:
 *     ?GetGameConfig@CGameEntry@@UEAAJPEAUKGLGameConfig@KnownGameList@@@Z @ 0x180200910 (-GetGameConfig@CGameEntry@@UEAAJPEAUKGLGameConfig@KnownGameList@@@Z.c)
 *     ?GetGameConfigFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAUKGLGameConfig@KnownGameList@@@Z @ 0x180200960 (-GetGameConfigFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAUKGLGameConfig@KnownGameList@@@Z.c)
 *     ?GetGameConfigFromPID@CQueryKnownGameList@@UEAAJKPEAUKGLGameConfig@KnownGameList@@@Z @ 0x180200A30 (-GetGameConfigFromPID@CQueryKnownGameList@@UEAAJKPEAUKGLGameConfig@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall InitGameConfigFromEntry(
        struct KnownGameList::IGameEntry *a1,
        struct KnownGameList::KGLGameConfig *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  unsigned int v9; // edi
  int v10; // [rsp+20h] [rbp-20h] BYREF
  int v11; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int16 v13; // [rsp+70h] [rbp+30h] BYREF
  __int16 v14; // [rsp+78h] [rbp+38h] BYREF

  *(_WORD *)((char *)a2 + 1) = 0;
  *(_BYTE *)a2 = 0;
  v4 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, unsigned __int16 *))(*(_QWORD *)a1 + 48LL))(
         a1,
         &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v9 = 0;
    if ( !v13 )
      return 0LL;
    while ( 1 )
    {
      v4 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, __int16 *, int *))(*(_QWORD *)a1 + 64LL))(
             a1,
             v9,
             &v14,
             &v10);
      v5 = v4;
      if ( v4 < 0 )
        break;
      switch ( v14 )
      {
        case 258:
          if ( v10 )
          {
            v5 = -2147418113;
            v6 = 1355LL;
            v7 = 2147549183LL;
            goto LABEL_4;
          }
          *((_BYTE *)a2 + 2) = v11 != 0;
          break;
        case 257:
          if ( v10 )
          {
            v5 = -2147418113;
            v6 = 1361LL;
            v7 = 2147549183LL;
            goto LABEL_4;
          }
          *(_BYTE *)a2 = v11 != 0;
          break;
        case 256:
          if ( v10 )
          {
            v5 = -2147418113;
            v6 = 1367LL;
            v7 = 2147549183LL;
            goto LABEL_4;
          }
          *((_BYTE *)a2 + 1) = v11 != 0;
          break;
      }
      if ( ++v9 >= v13 )
        return 0LL;
    }
    v6 = 1351LL;
  }
  else
  {
    v6 = 1344LL;
  }
  v7 = (unsigned int)v4;
LABEL_4:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)v7);
  return v5;
}
