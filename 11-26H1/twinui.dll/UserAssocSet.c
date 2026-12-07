/*
 * XREFs of UserAssocSet
 * Callers:
 *     SetDefaultAssociation
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 */

__int64 __fastcall UserAssocSet(__int64 a1, WCHAR *a2, WCHAR *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SetUserAssoc(a1, a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    454LL,
    (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
