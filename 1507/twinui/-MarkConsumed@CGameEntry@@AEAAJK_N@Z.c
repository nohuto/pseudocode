/*
 * XREFs of ?MarkConsumed@CGameEntry@@AEAAJK_N@Z @ 0x180040084
 * Callers:
 *     ?ReadDWORD@CGameEntry@@AEAAJPEAK@Z @ 0x18003FC64 (-ReadDWORD@CGameEntry@@AEAAJPEAK@Z.c)
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18003FCF0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 * Callees:
 *     ?VerifyAvailable@CGameEntry@@AEAAJK@Z @ 0x18003FCC8 (-VerifyAvailable@CGameEntry@@AEAAJK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::MarkConsumed(CGameEntry *this, unsigned int a2, char a3)
{
  __int64 v4; // rsi
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // esi
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  v6 = CGameEntry::VerifyAvailable(this, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4AE,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v6,
      v13);
    return v7;
  }
  else
  {
    *((_DWORD *)this + 8) -= v4;
    *((_QWORD *)this + 2) += v4;
    if ( !a3 )
      return 0LL;
    v8 = *((_DWORD *)this + 8) & 3;
    if ( !v8 )
      return 0LL;
    v10 = 4 - v8;
    v11 = CGameEntry::VerifyAvailable(this, 4 - v8);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *((_DWORD *)this + 8) &= 0xFFFFFFFC;
      *((_QWORD *)this + 2) += v10;
      return 0LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4B8,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v11,
      v13);
    return v12;
  }
}
