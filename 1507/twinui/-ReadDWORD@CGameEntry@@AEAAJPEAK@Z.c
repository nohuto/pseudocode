/*
 * XREFs of ?ReadDWORD@CGameEntry@@AEAAJPEAK@Z @ 0x18003FC64
 * Callers:
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18003FCF0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 * Callees:
 *     ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x18003FCC8 (-VerifyAvailable@CGameEntry@@AEAAJK@Z.c)
 *     ?MarkConsumed@CGameEntry@@AEAAJK_N@Z @ 0x180040084 (-MarkConsumed@CGameEntry@@AEAAJK_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::ReadDWORD(CGameEntry *this, unsigned int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CGameEntry::VerifyAvailable(this, 4u);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 1238LL;
  }
  else
  {
    *a2 = **((_DWORD **)this + 2);
    v4 = CGameEntry::MarkConsumed(this, 4u, 1);
    v5 = v4;
    if ( v4 >= 0 )
      return 0LL;
    v7 = 1242LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)(unsigned int)v4,
    v8);
  return v5;
}
