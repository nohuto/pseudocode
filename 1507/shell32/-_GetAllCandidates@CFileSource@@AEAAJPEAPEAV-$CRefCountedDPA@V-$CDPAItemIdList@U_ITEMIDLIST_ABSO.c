/*
 * XREFs of ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180587790
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x180586CD4 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x18058794C (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@V?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180586B50 (--$SafeRelease@V-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@@YAXPEAPEAV-$CRef.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18058722C (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?Release@CNamespaceWalkFilter@@UEAAKXZ @ 0x180587300 (-Release@CNamespaceWalkFilter@@UEAAKXZ.c)
 *     ?_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z @ 0x180587ACC (-_GetShellFolder@CFileSource@@AEAAJPEAPEAUIShellFolder@@@Z.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x180588284 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFileSource::_GetAllCandidates(CFileSource *this, void **a2)
{
  void **v2; // r15
  volatile signed __int32 *v3; // rax
  _DWORD *v6; // rcx
  volatile signed __int32 *v7; // rax
  HRESULT ShellFolder; // esi
  volatile signed __int32 *v9; // rbp
  _DWORD *v10; // r14
  volatile signed __int32 *lpMem; // [rsp+70h] [rbp+8h]
  LPVOID SecuritySet; // [rsp+78h] [rbp+10h] BYREF
  struct IShellFolder *v14; // [rsp+80h] [rbp+18h] BYREF

  *a2 = 0LL;
  v2 = (void **)((char *)this + 24);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    v6 = *(_DWORD **)v3;
    if ( *(_QWORD *)v3 )
      LODWORD(v6) = *v6;
    if ( (_DWORD)v6 )
    {
      *a2 = (void *)v3;
LABEL_8:
      _InterlockedIncrement(v3 + 2);
      return 0;
    }
  }
  SafeRelease<CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>>(v2);
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  if ( v7 )
  {
    *v2 = (void *)v7;
    _InterlockedIncrement(v7 + 2);
    v3 = (volatile signed __int32 *)*v2;
    *a2 = *v2;
    goto LABEL_8;
  }
  ShellFolder = CFileSource::_GetShellFolder(this, &v14);
  if ( ShellFolder >= 0 )
  {
    ShellFolder = CoCreateInstance(
                    &CLSID_NamespaceWalker,
                    0LL,
                    1u,
                    &GUID_57ced8a7_3f4a_432c_9350_30f24483f74f,
                    &SecuritySet);
    if ( ShellFolder >= 0 )
    {
      if ( (int)CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64) < 0 )
      {
        ShellFolder = -2147024882;
      }
      else
      {
        v9 = lpMem;
        v10 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
        if ( v10 )
        {
          v10[2] = 1;
          *(_QWORD *)v10 = &CNamespaceWalkFilter::`vftable';
          *((_QWORD *)v10 + 2) = lpMem;
        }
        else
        {
          v10 = 0LL;
        }
        if ( v10 )
        {
          ShellFolder = (*(__int64 (__fastcall **)(LPVOID, struct IShellFolder *, __int64, _QWORD, _DWORD *))(*(_QWORD *)SecuritySet + 24LL))(
                          SecuritySet,
                          v14,
                          263341LL,
                          0LL,
                          v10);
          if ( ShellFolder >= 0 )
          {
            *a2 = (void *)lpMem;
            _InterlockedIncrement(lpMem + 2);
            *v2 = (void *)lpMem;
            _InterlockedIncrement(lpMem + 2);
            v9 = lpMem;
          }
          CNamespaceWalkFilter::Release((CNamespaceWalkFilter *)v10);
        }
        else
        {
          ShellFolder = -2147024882;
        }
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
    }
    ((void (__fastcall *)(struct IShellFolder *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)ShellFolder;
}
