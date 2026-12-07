/*
 * XREFs of ??0CNetAssocList@@QEAA@PEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBG@Z
 * Callers:
 *     ?Create@CNetAssocList@@SAJPEAVCNetFolderUI@@PEBUIDNETRESOURCE@@PEBGAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ
 *     ?IsPrintShare@CNetFolderUI@@SAHPEBUIDNETRESOURCE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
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
    if ( !(unsigned int)WNetGetProviderTypeW((__int64)this + 340, (__int64)&v13) )
    {
      StringCchPrintfW((unsigned __int16 *)this + 42, 0x80uLL, L"Network\\Type\\%d", HIWORD(v13), this);
    }
    for ( i = (const WCHAR *)((char *)this + 340); ; i = v10 + 1 )
    {
      v10 = StrChrW(i, 0x20u);
      if ( !v10 )
      {
        break;
      }
      *v10 = 95;
    }
  }
  return this;
}
