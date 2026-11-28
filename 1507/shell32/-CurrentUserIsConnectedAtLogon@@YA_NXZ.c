/*
 * XREFs of ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x18008929C
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x18002E6C0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x180032170 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 *     sub_180033C54 @ 0x180033C54 (sub_180033C54.c)
 * Callees:
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x180017804 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

bool __fastcall CurrentUserIsConnectedAtLogon(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ecx
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // al
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = dword_1807172E8;
  if ( !dword_1807172E8 )
  {
    dword_1807172E8 = 2;
    if ( (int)SHRegGetBOOLWithREGSAM(
                -2147483647,
                (unsigned int)L"Software\\Microsoft\\Windows\\Shell\\Associations",
                (unsigned int)L"IsConnectedAtLogon",
                a4,
                (__int64)&v9) >= 0
      && v9 )
    {
      v8 = SHIsCurrentAccountDomainUser(v7, v6);
      v4 = dword_1807172E8;
      if ( !v8 )
        v4 = 1;
      dword_1807172E8 = v4;
    }
    else
    {
      v4 = dword_1807172E8;
    }
  }
  return v4 == 1;
}
