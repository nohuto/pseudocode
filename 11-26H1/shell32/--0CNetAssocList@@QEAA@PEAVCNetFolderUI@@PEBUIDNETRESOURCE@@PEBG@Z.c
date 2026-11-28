/*
 * XREFs of ??0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z @ 0x1804A0250
 * Callers:
 *     ?Create@CNetAssocList@@SAJPEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801C67F4 (-Create@CNetAssocList@@SAJPEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z @ 0x18022FFD4 (-IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ @ 0x1804A0E0C (-GetResourceDisplayType@CNetFolderUI@@QEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=1
CNetAssocList *__fastcall CNetAssocList::CNetAssocList(
        CNetAssocList *this,
        struct CNetFolderUI *a2,
        const struct IDNETRESOURCE *a3,
        unsigned __int16 *a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  CNetFolderUI *v8; // rdx
  const WCHAR *i; // rcx
  PWSTR v10; // rax
  unsigned int v13; // [rsp+28h] [rbp-30h] BYREF

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v6 + 24) = 1;
  *(_QWORD *)(v6 + 32) = 0LL;
  *(_QWORD *)(v6 + 40) = 0LL;
  *(_QWORD *)(v6 + 48) = 0LL;
  *(_QWORD *)(v6 + 56) = 0LL;
  *(_BYTE *)(v6 + 64) = 0;
  *(_DWORD *)(v6 + 68) = 0;
  *(_QWORD *)v6 = &CNetAssocList::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v6 + 16) = &CAssocListBase::`vftable'{for `IAssociationList'};
  *(_BYTE *)(v6 + 76) = *(_BYTE *)(v7 + 2) & 0xF;
  *((_DWORD *)this + 20) = CNetFolderUI::IsPrintShare((const struct IDNETRESOURCE *)v7);
  *((_DWORD *)this + 215) = CNetFolderUI::GetResourceDisplayType(v8);
  *((_WORD *)this + 170) = 0;
  if ( a4 && *a4 )
  {
    StringCchCopyW((unsigned __int16 *)this + 170, 0x104uLL, a4);
    v13 = 0;
    if ( !(unsigned int)WNetGetProviderTypeW((char *)this + 340, &v13) )
      StringCchPrintfW((unsigned __int16 *)this + 42, 0x80uLL, L"Network\\Type\\%d", HIWORD(v13), this);
    for ( i = (const WCHAR *)((char *)this + 340); ; i = v10 + 1 )
    {
      v10 = StrChrW(i, 0x20u);
      if ( !v10 )
        break;
      *v10 = 95;
    }
  }
  return this;
}
