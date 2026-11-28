/*
 * XREFs of ?GetGameConfigFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAUKGLGameConfig@KnownGameList@@@Z @ 0x180200960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitGameConfigFromEntry@@YAJPEAUIGameEntry@KnownGameList@@PEAUKGLGameConfig@2@@Z @ 0x1802018D0 (-InitGameConfigFromEntry@@YAJPEAUIGameEntry@KnownGameList@@PEAUKGLGameConfig@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetGameConfigFromAppId(
        CQueryKnownGameList *this,
        const unsigned __int16 *a2,
        struct KnownGameList::KGLGameConfig *a3)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int inited; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct KnownGameList::IGameEntry *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( !a3 )
  {
    v4 = -2147467261;
    v5 = 2147500035LL;
    v6 = 312LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v5);
    goto LABEL_8;
  }
  v4 = (*(__int64 (__fastcall **)(CQueryKnownGameList *, const unsigned __int16 *, struct KnownGameList::IGameEntry **))(*(_QWORD *)this + 56LL))(
         this,
         a2,
         &v10);
  if ( v4 >= 0 )
  {
    inited = InitGameConfigFromEntry(v10, a3);
    v4 = inited;
    if ( inited >= 0 )
    {
      v4 = 0;
      goto LABEL_8;
    }
    v5 = (unsigned int)inited;
    v6 = 318LL;
    goto LABEL_6;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v4;
}
