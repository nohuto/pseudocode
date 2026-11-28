/*
 * XREFs of ClearUserChoice @ 0x180521EFC
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x180032640 (QueryUserAssocAndVerifyHash.c)
 *     UserAssocSet @ 0x180259400 (UserAssocSet.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x180521D68 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x180521E34 (-_GetAssociationPath@@YAJPEBG_N1PEAGI@Z.c)
 */

void __fastcall ClearUserChoice(__int64 a1, const unsigned __int16 *a2)
{
  char v3; // bl
  const unsigned __int16 *v4; // rcx
  HKEY v5; // rcx
  HKEY v6; // rcx
  unsigned int v7; // [rsp+20h] [rbp-238h]
  unsigned int v8; // [rsp+20h] [rbp-238h]
  __int64 v9; // [rsp+28h] [rbp-230h]
  __int64 v10; // [rsp+28h] [rbp-230h]
  __int64 v11; // [rsp+30h] [rbp-228h] BYREF
  __int64 v12; // [rsp+38h] [rbp-220h]
  __int64 v13; // [rsp+40h] [rbp-218h]

  v3 = IsFileExtension(a2);
  if ( (int)_GetAssociationPath(v4, v3, 0, (unsigned __int16 *)&v11, v7, v9, v11, v12, v13) >= 0 )
    _DeleteUserChoice(v5, (const unsigned __int16 *)&v11, v3, v3 != 0);
  if ( (int)_GetAssociationPath(a2, v3, 1, (unsigned __int16 *)&v11, v8, v10, v11, v12, v13) >= 0 )
    _DeleteUserChoice(v6, (const unsigned __int16 *)&v11, 0, 1);
}
