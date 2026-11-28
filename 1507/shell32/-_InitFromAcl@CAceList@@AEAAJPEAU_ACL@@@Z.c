/*
 * XREFs of ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180034418
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x18003413C (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?AddAce@CAceList@@QEAAJPEAVCAce@@@Z @ 0x180034514 (-AddAce@CAceList@@QEAAJPEAVCAce@@@Z.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x1800346A8 (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     ?CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z @ 0x1800346D8 (-CreateInstance@CAce@@SAJPEAU_ACE_HEADER@@PEAPEAV1@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GCAce@@QEAAPEAXI@Z @ 0x1801E73DC (--_GCAce@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAceList::_InitFromAcl(CAceList *this, PACL pAcl)
{
  int Error; // ebx
  DWORD v5; // edi
  unsigned int v6; // edx
  CAce *v8; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pAce; // [rsp+28h] [rbp-40h] BYREF
  DWORD pAclInformation; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+34h] [rbp-34h]

  if ( (unsigned int)((__int64 (*)(void))CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create)()
    && (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create((char *)this + 8)
    && (unsigned int)CDPA_Base<_tagpropertykey,CTContainer_PolicyUnOwned<_tagpropertykey>>::Create((char *)this + 16) )
  {
    Error = 0;
    if ( pAcl )
    {
      pAclInformation = 0;
      v11 = 0LL;
      GetAclInformation(pAcl, &pAclInformation, 0xCu, AclSizeInformation);
      v5 = 0;
      do
      {
        if ( v5 >= pAclInformation )
          break;
        if ( GetAce(pAcl, v5, &pAce) )
        {
          v8 = 0LL;
          Error = CAce::CreateInstance((struct _ACE_HEADER *)pAce, &v8);
          if ( Error >= 0 )
          {
            Error = CAceList::AddAce(this, v8);
            if ( Error )
            {
              if ( v8 )
                CAce::`scalar deleting destructor'(v8, v6);
            }
          }
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        ++v5;
      }
      while ( Error >= 0 );
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
