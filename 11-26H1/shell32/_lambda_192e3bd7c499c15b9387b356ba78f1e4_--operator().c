/*
 * XREFs of _lambda_192e3bd7c499c15b9387b356ba78f1e4_::operator() @ 0x18048930C
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4___ @ 0x180487C8C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_192e3bd7c499c15b9387b356ba78f1e4_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2
    && *(_DWORD *)(*a1 + 4 * a2 + 964)
    && (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 152LL))(a3), v6 = v5, v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1144,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *(_DWORD *)(*a1 + 4 * a2 + 964) = 0;
    return 0LL;
  }
}
