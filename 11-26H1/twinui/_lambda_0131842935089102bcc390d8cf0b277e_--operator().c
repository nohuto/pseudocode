/*
 * XREFs of _lambda_0131842935089102bcc390d8cf0b277e_::operator() @ 0x1802D42C4
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_0131842935089102bcc390d8cf0b277e___ @ 0x1802D35B0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_0131842935089102bcc390d8cf0b277e___.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1800BDCF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _lambda_f119b5be3c27cf8ea448dfc70960b72f_::operator() @ 0x1802D4780 (_lambda_f119b5be3c27cf8ea448dfc70960b72f_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_0131842935089102bcc390d8cf0b277e_::operator()(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  int v5; // eax
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, RECT *); // rax
  int v8; // eax
  int v9[2]; // [rsp+20h] [rbp-38h] BYREF
  RECT rcSrc1; // [rsp+28h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a2;
  *(_QWORD *)v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 40))(a2, v9);
  if ( v5 >= 0 )
  {
    if ( *(_QWORD *)v9 == **(_QWORD **)a1 )
    {
LABEL_8:
      lambda_f119b5be3c27cf8ea448dfc70960b72f_::operator()(*(_QWORD *)(a1 + 8), a2);
      return;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1BB,
      (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v5);
  }
  v6 = *a2;
  rcSrc1 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, RECT *))(v6 + 72);
  rcDst = 0LL;
  v8 = v7(a2, &rcSrc1);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C3,
      (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v8);
    return;
  }
  if ( IntersectRect(&rcDst, &rcSrc1, *(const RECT **)(a1 + 16)) && Geometry::operator==(&rcDst, &rcSrc1) )
    goto LABEL_8;
}
