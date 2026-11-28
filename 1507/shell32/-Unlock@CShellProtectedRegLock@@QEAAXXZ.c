/*
 * XREFs of ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x180583ED4
 * Callers:
 *     SHDeleteProtectedValue @ 0x180583FF0 (SHDeleteProtectedValue.c)
 *     SHSetProtectedValue @ 0x180584148 (SHSetProtectedValue.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CShellProtectedRegLock::Unlock(CShellProtectedRegLock *this)
{
  PACL *v1; // rdi
  DWORD v3; // ebx
  LPVOID pAce; // [rsp+40h] [rbp-28h] BYREF
  DWORD pAclInformation[4]; // [rsp+48h] [rbp-20h] BYREF

  v1 = (PACL *)((char *)this + 16);
  if ( !GetSecurityInfo(
          *((HANDLE *)this + 1),
          SE_REGISTRY_KEY,
          4u,
          0LL,
          0LL,
          (PACL *)this + 2,
          0LL,
          (PSECURITY_DESCRIPTOR *)this + 3) )
  {
    if ( GetAclInformation(*v1, pAclInformation, 0xCu, AclSizeInformation) )
    {
      v3 = 0;
      if ( pAclInformation[0] )
      {
        while ( !GetAce(*v1, v3, &pAce)
             || *(_BYTE *)pAce != 1
             || *((_DWORD *)pAce + 1) != 2
             || !EqualSid((char *)pAce + 8, **(PSID **)this)
             || !DeleteAce(*v1, v3) )
        {
          if ( ++v3 >= pAclInformation[0] )
            return;
        }
        SetSecurityInfo(*((HANDLE *)this + 1), SE_REGISTRY_KEY, 4u, 0LL, 0LL, *v1, 0LL);
      }
    }
  }
}
