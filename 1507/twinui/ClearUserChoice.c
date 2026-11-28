/*
 * XREFs of ClearUserChoice @ 0x18056A394
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180104F34 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x18056A268 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_N1PEAGI@Z @ 0x18056A334 (-_GetAssociationPath@@YAJPEBG_N1PEAGI@Z.c)
 */

void __fastcall ClearUserChoice(__int64 a1, const unsigned __int16 *a2)
{
  char v3; // bl
  HKEY v4; // rcx
  HKEY v5; // rcx
  unsigned int v6; // [rsp+20h] [rbp-238h]
  unsigned int v7; // [rsp+20h] [rbp-238h]
  __int64 v8; // [rsp+28h] [rbp-230h]
  __int64 v9; // [rsp+28h] [rbp-230h]
  __int64 v10; // [rsp+30h] [rbp-228h] BYREF
  __int64 v11; // [rsp+38h] [rbp-220h]
  __int64 v12; // [rsp+40h] [rbp-218h]

  v3 = a2 && *a2 == 46;
  if ( (int)_GetAssociationPath(a2, v3, 0, (unsigned __int16 *)&v10, v6, v8, v10, v11, v12) >= 0 )
    _DeleteUserChoice(v4, (const WCHAR *)&v10, v3, v3 != 0);
  if ( (int)_GetAssociationPath(a2, v3, 1, (unsigned __int16 *)&v10, v7, v9, v10, v11, v12) >= 0 )
    _DeleteUserChoice(v5, (const WCHAR *)&v10, 0, 1);
}
