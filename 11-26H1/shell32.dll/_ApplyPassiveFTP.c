/*
 * XREFs of ?_ApplyPassiveFTP@@YAXXZ
 * Callers:
 *     DllInstall
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCAce@@QEAAPEAXI@Z
 *     ??_GCAceList@@QEAAPEAXI@Z
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z
 *     ?GetAclForExplicitEntries@CAceList@@QEAAJPEAXPEAPEAU_ACL@@@Z
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z
 *     __security_check_cookie
 */

void _ApplyPassiveFTP(void)
{
  struct _ACL *v0; // rdi
  ACL *v1; // rax
  struct _DPA **v2; // rbx
  int v3; // eax
  struct _DPA **v4; // rdi
  struct _DPA **v5; // rcx
  __int64 v6; // rcx
  PSID v7; // rbx
  PSID *Ace; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  PACL v12; // rbx
  HLOCAL *v13; // rbx
  PACL pDacl; // [rsp+40h] [rbp-40h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-38h] BYREF
  PSID Sid; // [rsp+50h] [rbp-30h] BYREF
  PACL ppDacl; // [rsp+58h] [rbp-28h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+60h] [rbp-20h] BYREF
  __int64 pvData; // [rsp+68h] [rbp-18h] BYREF

  pvData = 0x7300650079LL;
  SHSetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", L"Use PASV", 1u, &pvData, 8u);
  phkResult = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\FTP", 0, 0x20000u, &phkResult) )
  {
    ppDacl = 0LL;
    hMem = 0LL;
    if ( GetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &ppDacl, 0LL, &hMem) )
    {
LABEL_16:
      RegCloseKey(phkResult);
      return;
    }
    v0 = ppDacl;
    v1 = (ACL *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    pDacl = v1;
    v2 = (struct _DPA **)v1;
    if ( !v1 )
    {
      goto LABEL_15;
    }
    *v1 = 0LL;
    v1[1] = 0LL;
    v1[2] = 0LL;
    v1[3] = ACL_REVISION1;
    v3 = CAceList::_InitFromAcl((HDPA *)v1, v0);
    v4 = v2;
    if ( v3 < 0 )
    {
      v5 = v2;
LABEL_14:
      CAceList::`scalar deleting destructor'(v5);
      goto LABEL_15;
    }
    Sid = 0LL;
    if ( !ConvertStringSidToSidW(L"AC", &Sid) )
    {
LABEL_12:
      if ( v4 )
      {
        v5 = v4;
        goto LABEL_14;
      }
LABEL_15:
      LocalFree(hMem);
      goto LABEL_16;
    }
    v7 = Sid;
    Ace = CAceList::s_FindAce(v6, v4 + 1, Sid, 4, 0LL);
    pDacl = (PACL)Ace;
    if ( Ace )
    {
      *((_DWORD *)Ace + 1) = 131097;
    }
    else
    {
      if ( (int)CAce::CreateInstance(v7, v9, v10, v11, (struct CAce **)&pDacl) < 0 )
      {
LABEL_11:
        LocalFree(Sid);
        goto LABEL_12;
      }
      v13 = (HLOCAL *)pDacl;
      if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                  v4 + 1,
                  pDacl) < 0 )
      {
        if ( v13 )
        {
          CAce::`scalar deleting destructor'(v13);
        }
        goto LABEL_11;
      }
    }
    pDacl = 0LL;
    if ( (int)CAceList::GetAclForExplicitEntries(v4, v9, &pDacl) >= 0 )
    {
      v12 = pDacl;
      SetSecurityInfo(phkResult, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL);
      LocalFree(v12);
    }
    goto LABEL_11;
  }
}
