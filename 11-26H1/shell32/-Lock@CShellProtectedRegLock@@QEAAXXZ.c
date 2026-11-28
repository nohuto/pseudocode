/*
 * XREFs of ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x18022FFF4
 * Callers:
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1801459A4 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18054A178 (-SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

void __fastcall CShellProtectedRegLock::Lock(CShellProtectedRegLock *this)
{
  ACL *v2; // rcx
  ACL *v3; // rcx
  int v4; // r14d
  DWORD v5; // r15d
  void *v6; // rcx
  DWORD LengthSid; // esi
  __int64 v8; // rbx
  ACL *pDacl; // r14
  _WORD *v10; // rbx
  int v11; // esi
  DWORD v12; // ebx
  ACL *v13; // rcx
  DWORD dwAclRevision; // [rsp+40h] [rbp-30h] BYREF
  PACL pAcl; // [rsp+48h] [rbp-28h] BYREF
  __int64 pAclInformation; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+58h] [rbp-18h]

  if ( *((_QWORD *)this + 2) )
  {
    if ( !EqualSid(&unk_1806838B0, **(PSID **)this) )
    {
      v2 = (ACL *)*((_QWORD *)this + 2);
      pAclInformation = 0LL;
      v17 = 0;
      if ( GetAclInformation(v2, &pAclInformation, 0xCu, AclSizeInformation) )
      {
        v3 = (ACL *)*((_QWORD *)this + 2);
        v4 = HIDWORD(pAclInformation);
        dwAclRevision = 0;
        v5 = 2;
        if ( GetAclInformation(v3, &dwAclRevision, 4u, AclRevisionInformation) )
          v5 = dwAclRevision;
        LengthSid = GetLengthSid(**(PSID **)this);
        if ( LengthSid + 8 <= 0xFFFF )
        {
          v8 = LengthSid + v4 + 8;
          if ( (unsigned int)v8 <= 0xFFFF )
          {
            pAcl = 0LL;
            if ( (int)CTLocalAllocPolicy::Alloc(v6, 64, v4 + 16 + 2 * LengthSid, (void **)&pAcl) >= 0 )
            {
              pDacl = pAcl;
              InitializeAcl(pAcl, v8, v5);
              v10 = (_WORD *)((char *)pDacl + v8);
              *(_BYTE *)v10 = 1;
              v10[1] = LengthSid + 8;
              *((_DWORD *)v10 + 1) = 2;
              memcpy_0(v10 + 4, **(const void ***)this, LengthSid);
              if ( AddAce(pDacl, v5, 0xFFFFFFFF, v10, LengthSid + 8) )
              {
                v11 = 0;
                v12 = 0;
                if ( !(_DWORD)pAclInformation )
                  goto LABEL_16;
                do
                {
                  v13 = (ACL *)*((_QWORD *)this + 2);
                  pAcl = 0LL;
                  if ( GetAce(v13, v12, (LPVOID *)&pAcl) )
                  {
                    if ( !AddAce(pDacl, v5, 0xFFFFFFFF, pAcl, pAcl->AclSize) )
                      v11 = 1;
                  }
                  ++v12;
                }
                while ( v12 < (unsigned int)pAclInformation );
                if ( !v11 )
LABEL_16:
                  SetSecurityInfo(*((HANDLE *)this + 1), SE_REGISTRY_KEY, 0x20000004u, 0LL, 0LL, pDacl, 0LL);
              }
              LocalFree(pDacl);
            }
          }
        }
      }
    }
  }
}
