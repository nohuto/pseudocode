/*
 * XREFs of ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x1800341CC
 * Callers:
 *     ?_ValidateRecycleBinDirSecurity@@YAJPEBG@Z @ 0x180034048 (-_ValidateRecycleBinDirSecurity@@YAJPEBG@Z.c)
 * Callees:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x18003413C (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x180034368 (-s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@PEA.c)
 *     ??_GCAceList@@QEAAPEAXI@Z @ 0x180034680 (--_GCAceList@@QEAAPEAXI@Z.c)
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180034778 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     ?_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z @ 0x180034970 (-_GetRecycleBinSecurityDescriptor@@YAJPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _ValidateRecycleBinDirAces(struct _ACL *a1)
{
  int Instance; // ebx
  int RecycleBinSecurityDescriptor; // eax
  unsigned int v3; // edx
  CAceList *v4; // rdi
  unsigned int v5; // edx
  HDPA *v6; // rbp
  int *v7; // rax
  int v8; // eax
  int *v9; // rcx
  int v10; // ecx
  int *v11; // rcx
  int v12; // ecx
  INT_PTR v13; // r14
  INT_PTR v14; // rsi
  CAce *Ptr; // rax
  __int64 v16; // r9
  CAce *v17; // r13
  __int64 v18; // rcx
  const struct CAce *Ace; // rax
  CAceList *v21; // [rsp+30h] [rbp-58h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+40h] [rbp-48h] BYREF
  BOOL bDaclPresent[2]; // [rsp+48h] [rbp-40h] BYREF
  BOOL bDaclDefaulted; // [rsp+50h] [rbp-38h] BYREF

  Instance = CAceList::CreateInstance(a1, (struct CAceList **)bDaclPresent);
  if ( Instance >= 0 )
  {
    RecycleBinSecurityDescriptor = _GetRecycleBinSecurityDescriptor(&pSecurityDescriptor);
    v4 = *(CAceList **)bDaclPresent;
    Instance = RecycleBinSecurityDescriptor;
    if ( RecycleBinSecurityDescriptor >= 0 )
    {
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, bDaclPresent, &pDacl, &bDaclDefaulted)
        || (Instance = ResultFromKnownLastError(), Instance >= 0) )
      {
        Instance = CAceList::CreateInstance(pDacl, &v21);
        if ( Instance >= 0 )
        {
          v6 = (HDPA *)v21;
          v7 = (int *)*((_QWORD *)v21 + 1);
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0;
          v9 = (int *)*((_QWORD *)v4 + 1);
          if ( v9 )
            v10 = *v9;
          else
            v10 = 0;
          if ( v10 != v8
            || (!*(_QWORD *)v4 ? (v5 = 0) : (v5 = **(_DWORD **)v4),
                v5 || ((v11 = (int *)*((_QWORD *)v4 + 2)) == 0LL ? (v12 = 0) : (v12 = *v11), v12)) )
          {
            Instance = 1;
          }
          else
          {
            Instance = 0;
            v13 = v8;
            v14 = 0LL;
            do
            {
              if ( v14 >= v13 )
                break;
              Instance = 1;
              Ptr = (CAce *)g_pfn_DPA_GetPtr(v6[1], v14);
              LOBYTE(v16) = -1;
              v17 = Ptr;
              Ace = (const struct CAce *)CAceList::s_FindAce(v18, (char *)v4 + 8, *((_QWORD *)Ptr + 1), v16, 0LL);
              if ( Ace )
                Instance = !CAce::EqualAce(v17, Ace);
              ++v14;
            }
            while ( !Instance );
          }
          if ( v6 )
            CAceList::`scalar deleting destructor'((CAceList *)v6, v5);
        }
      }
      LocalFree(pSecurityDescriptor);
    }
    if ( v4 )
      CAceList::`scalar deleting destructor'(v4, v3);
  }
  return (unsigned int)Instance;
}
