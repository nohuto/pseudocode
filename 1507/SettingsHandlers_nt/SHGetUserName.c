/*
 * XREFs of SHGetUserName @ 0x1801FDF80
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A11D0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1801FDCE0 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     SHTranslateSIDToName @ 0x1801FE39C (SHTranslateSIDToName.c)
 */

__int64 __fastcall SHGetUserName(void *a1, _QWORD *a2, DWORD a3)
{
  int v4; // edi
  _QWORD *v5; // rdx
  HLOCAL v6; // rbx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  hMem = a1;
  *a2 = 0LL;
  v4 = SHQueryToken<_TOKEN_USER>(a1, (__int64)a2, a3, &hMem);
  if ( v4 >= 0 )
  {
    v5 = a2;
    v6 = hMem;
    v4 = SHTranslateSIDToName(*(_QWORD *)hMem, v5);
    LocalFree(v6);
  }
  return (unsigned int)v4;
}
