/*
 * XREFs of ?ClearAppNodesFilter@CProperTreeHost@@AEAAXXZ @ 0x1803B10F8
 * Callers:
 *     ?FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z @ 0x1803B1248 (-FilterAppNodes@CProperTreeHost@@AEAAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProperTreeHost::ClearAppNodesFilter(CProperTreeHost *this)
{
  unsigned __int64 i; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // [rsp+30h] [rbp-18h] BYREF

  for ( i = 0LL; i < *((_QWORD *)this + 77); ++i )
  {
    v3 = *((_QWORD *)this + 52);
    v4 = *((_QWORD *)this + 76);
    v5 = 0;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v3 + 96LL))(
           v3,
           *(_QWORD *)(v4 + 40 * i),
           0LL,
           &v5) < 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 52) + 48LL))(
        *((_QWORD *)this + 52),
        *(_QWORD *)(*((_QWORD *)this + 76) + 40 * i),
        0LL,
        0LL,
        0LL);
  }
}
