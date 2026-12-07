/*
 * XREFs of _lambda_0131842935089102bcc390d8cf0b277e_::operator()
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_0131842935089102bcc390d8cf0b277e___
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_f119b5be3c27cf8ea448dfc70960b72f_::operator()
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
      443LL,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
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
      451LL,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v8);
    return;
  }
  if ( IntersectRect(&rcDst, &rcSrc1, *(const RECT **)(a1 + 16)) && Geometry::operator==(&rcDst, &rcSrc1) )
  {
    goto LABEL_8;
  }
}
