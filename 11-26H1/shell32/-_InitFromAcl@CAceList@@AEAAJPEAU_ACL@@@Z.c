/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x18007EB60
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802F94E0 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x18007CD6C (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 *     ?Create@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAHH@Z @ 0x18007ED04 (-Create@-$CDPA_Base@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAHH@Z.c)
 *     ?InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z @ 0x18007ED54 (-InitFromAce@CAce@@QEAAJPEAU_ACE_HEADER@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x18017DF24 (--_GCAce@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(HDPA *this, struct _ACL *a2)
{
  signed int Error; // ebx
  DWORD i; // r15d
  struct _ACE_HEADER *v7; // rbp
  CAce *v8; // rax
  CAce *v9; // rdi
  unsigned int v10; // edx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  HDPA *v14; // rdx
  signed int appended; // eax
  CAce *v16; // rcx
  LPVOID pAce; // [rsp+28h] [rbp-60h] BYREF
  __int64 pAclInformation; // [rsp+30h] [rbp-58h] BYREF
  int v19; // [rsp+38h] [rbp-50h]

  if ( (unsigned int)((__int64 (*)(void))CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::Create)()
    && (unsigned int)CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::Create(this + 1)
    && (unsigned int)CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::Create(this + 2) )
  {
    Error = 0;
    if ( a2 )
    {
      pAclInformation = 0LL;
      v19 = 0;
      GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation);
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned int)pAclInformation )
          return (unsigned int)Error;
        pAce = 0LL;
        if ( !GetAce(a2, i, &pAce) )
        {
          Error = ResultFromKnownLastError();
          goto LABEL_22;
        }
        v7 = (struct _ACE_HEADER *)pAce;
        Error = -2147024882;
        v8 = (CAce *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v8;
        if ( v8 )
          break;
LABEL_22:
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      *(_QWORD *)v8 = 0x80000LL;
      *((_QWORD *)v8 + 1) = 0LL;
      *((_QWORD *)v8 + 2) = 0LL;
      *((_QWORD *)v8 + 3) = 0LL;
      Error = CAce::InitFromAce(v8, v7);
      if ( Error < 0 )
      {
        v16 = v9;
LABEL_27:
        CAce::`scalar deleting destructor'(v16, v10);
        goto LABEL_22;
      }
      v11 = *((_DWORD *)v9 + 7);
      v12 = v11 & 0x20;
      if ( (v11 & 0x20) != 0 )
      {
        v13 = v11 & 1;
      }
      else
      {
        v13 = v11 & 1;
        if ( !v13 )
        {
          v14 = this;
          goto LABEL_20;
        }
      }
      if ( (_DWORD)v12 || !v13 )
      {
        appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                     this + 2,
                     v9);
LABEL_21:
        Error = appended;
        if ( appended )
        {
          v16 = v9;
          goto LABEL_27;
        }
        goto LABEL_22;
      }
      v14 = this + 1;
LABEL_20:
      appended = CAceList::_AddExplicitAceToDpa(v12, v14, v9);
      goto LABEL_21;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
