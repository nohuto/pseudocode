/*
 * XREFs of ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXKPEA_N@Z
 * Callees:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KnownGameList::CreateQueryKnownGameListInstance(
        KnownGameList *this,
        struct KnownGameList::IQueryKnownGameList **a2,
        const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  void (*v6)(void); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CQueryKnownGameList *v9; // [rsp+30h] [rbp+8h] BYREF
  const unsigned __int16 *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = (const unsigned __int16 *)a2;
  v9 = 0LL;
  if ( !this )
  {
    v5 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      196LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return v5;
  }
  if ( !a2 )
  {
    v5 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      197LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return v5;
  }
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CQueryKnownGameList,CQueryKnownGameList,unsigned short const * &>(
         &v9,
         &v10);
  v5 = v4;
  if ( (unsigned int)(v4 + 2147024894) <= 1 )
  {
    if ( v9 )
    {
      v6 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
LABEL_13:
      v6();
      return v5;
    }
    return v5;
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      201LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v4);
    if ( v9 )
    {
      v6 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
      goto LABEL_13;
    }
    return v5;
  }
  *(_QWORD *)this = v9;
  return 0LL;
}
