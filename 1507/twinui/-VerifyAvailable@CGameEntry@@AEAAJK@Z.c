/*
 * XREFs of ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x18003FCC8
 * Callers:
 *     ?ReadDWORD@CGameEntry@@AEAAJPEAK@Z @ 0x18003FC64 (-ReadDWORD@CGameEntry@@AEAAJPEAK@Z.c)
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18003FCF0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 *     ?MarkConsumed@CGameEntry@@AEAAJK_N@Z @ 0x180040084 (-MarkConsumed@CGameEntry@@AEAAJK_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::VerifyAvailable(CGameEntry *this, unsigned int a2)
{
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 <= *((_DWORD *)this + 8) )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x4C4,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)0x8000000BLL,
    v3);
  return 2147483659LL;
}
