/*
 * XREFs of ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180017804
 * Callers:
 *     ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x18008929C (-CurrentUserIsConnectedAtLogon@@YA_NXZ.c)
 *     UserAssocSet @ 0x180259400 (UserAssocSet.c)
 *     ?IsDomainAccount@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805694C0 (-IsDomainAccount@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?SHIsAccountDomainUser@@YA_NPEBG@Z @ 0x18001787C (-SHIsAccountDomainUser@@YA_NPEBG@Z.c)
 *     SHTranslateSIDToName @ 0x1800179C4 (SHTranslateSIDToName.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800359B4 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

bool __fastcall SHIsCurrentAccountDomainUser(__int64 a1, __int64 a2)
{
  bool v2; // si
  HLOCAL v3; // rdi
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  pv = 0LL;
  if ( (int)SHQueryToken<_TOKEN_USER>(a1, a2, 0LL, &hMem) >= 0 )
  {
    v3 = hMem;
    v4 = SHTranslateSIDToName(*(_QWORD *)hMem, &pv);
    LocalFree(v3);
    if ( v4 >= 0 )
    {
      v2 = SHIsAccountDomainUser((const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
  }
  return v2;
}
