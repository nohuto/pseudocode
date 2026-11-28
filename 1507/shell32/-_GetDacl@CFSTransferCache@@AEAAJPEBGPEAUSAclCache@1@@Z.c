/*
 * XREFs of ?_GetDacl@CFSTransferCache@@AEAAJPEBGPEAUSAclCache@1@@Z @ 0x1804173DC
 * Callers:
 *     ?CompareInheritableDacls@CFSTransferCache@@UEAAJPEBG0PEAH@Z @ 0x180412140 (-CompareInheritableDacls@CFSTransferCache@@UEAAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800BB724 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

__int64 __fastcall CFSTransferCache::_GetDacl(
        CFSTransferCache *this,
        const unsigned __int16 *a2,
        struct CFSTransferCache::SAclCache *a3)
{
  PSECURITY_DESCRIPTOR *ppSecurityDescriptor; // rsi
  int v6; // ebx
  PSECURITY_DESCRIPTOR v7; // rcx
  signed int NamedSecurityInfoW; // eax

  ppSecurityDescriptor = (PSECURITY_DESCRIPTOR *)((char *)a3 + 8);
  if ( !*((_QWORD *)a3 + 1) || StrCmpICW(*(LPCWSTR *)a3, a2) )
  {
    *((_QWORD *)a3 + 2) = 0LL;
    v7 = *ppSecurityDescriptor;
    *ppSecurityDescriptor = 0LL;
    CTContainer_PolicyLocalMem::DestroyMem(v7);
    CoTaskMemFree(*(LPVOID *)a3);
    *(_QWORD *)a3 = 0LL;
    CoTaskMemFree(0LL);
    v6 = SHStrDupW(a2, (LPWSTR *)a3);
    if ( v6 >= 0 )
    {
      NamedSecurityInfoW = GetNamedSecurityInfoW(
                             a2,
                             SE_FILE_OBJECT,
                             4u,
                             0LL,
                             0LL,
                             (PACL *)a3 + 2,
                             0LL,
                             ppSecurityDescriptor);
      v6 = NamedSecurityInfoW;
      if ( NamedSecurityInfoW > 0 )
        v6 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
      if ( v6 < 0 )
      {
        CoTaskMemFree(*(LPVOID *)a3);
        *(_QWORD *)a3 = 0LL;
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v6;
}
