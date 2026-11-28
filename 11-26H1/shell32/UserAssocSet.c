/*
 * XREFs of UserAssocSet @ 0x18054B4F0
 * Callers:
 *     SetDefaultAssociation @ 0x180288310 (SetDefaultAssociation.c)
 *     SetDefaultAssociationForAssocHandler @ 0x18054B274 (SetDefaultAssociationForAssocHandler.c)
 *     ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x1805BBAB0 (-Delete@CFTAssocInfo@@UEAAJK@Z.c)
 *     ?DeleteFileAssociations@CDefaultAssociationsProfileHandler@@AEAAXXZ @ 0x1805BF03C (-DeleteFileAssociations@CDefaultAssociationsProfileHandler@@AEAAXXZ.c)
 *     UserAssocSetWindowsDefault @ 0x1805C11EC (UserAssocSetWindowsDefault.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18054A36C (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall UserAssocSet(int a1, WCHAR *a2, const unsigned __int16 *a3, unsigned int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = SetUserAssoc(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2AC,
    (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
