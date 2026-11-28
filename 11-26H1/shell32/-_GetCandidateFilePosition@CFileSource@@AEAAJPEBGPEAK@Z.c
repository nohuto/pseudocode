/*
 * XREFs of ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x1801042C4
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1801040E8 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?ContainsFile@CFileSource@@QEAA_NPEBG@Z @ 0x180238AA0 (-ContainsFile@CFileSource@@QEAA_NPEBG@Z.c)
 * Callees:
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x180104464 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1801048B8 (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::_GetCandidateFilePosition(
        CFileSource *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int AllCandidates; // ebx
  HRESULT v6; // eax
  int **v7; // r15
  unsigned int v8; // r12d
  char v9; // r14
  __int64 v10; // rdi
  int *v11; // rcx
  const ITEMIDLIST *v12; // rcx
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  void *lpMem; // [rsp+80h] [rbp+40h] BYREF
  void *v16; // [rsp+88h] [rbp+48h] BYREF

  if ( a3 )
    *a3 = 0;
  lpMem = 0LL;
  AllCandidates = CFileSource::_GetAllCandidates(this);
  if ( AllCandidates >= 0 )
  {
    ppv = 0LL;
    v6 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v7 = (int **)lpMem;
    AllCandidates = v6;
    if ( v6 >= 0 )
    {
      if ( *(_QWORD *)lpMem )
        v8 = **(_DWORD **)lpMem;
      else
        v8 = 0;
      v9 = 0;
      v10 = 0LL;
      while ( 1 )
      {
        if ( v9 )
          goto LABEL_19;
        if ( (unsigned int)v10 >= v8 )
          goto LABEL_18;
        v11 = *v7;
        if ( !*v7 )
          break;
        if ( (unsigned int)v10 >= (__int64)*v11 )
          break;
        v12 = *(const ITEMIDLIST **)(*((_QWORD *)v11 + 1) + 8 * v10);
        if ( !v12 )
          break;
        v16 = 0LL;
        AllCandidates = SHCreateItemFromIDList(v12, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v16);
        if ( AllCandidates >= 0 )
        {
          LODWORD(lpMem) = 0;
          AllCandidates = (*(__int64 (__fastcall **)(void *, void *, __int64, void **))(*(_QWORD *)ppv + 56LL))(
                            ppv,
                            v16,
                            805306368LL,
                            &lpMem);
          if ( AllCandidates >= 0 && !(_DWORD)lpMem )
          {
            if ( a3 )
              *a3 = v10;
            v9 = 1;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
        v10 = (unsigned int)(v10 + 1);
        if ( AllCandidates < 0 )
        {
LABEL_18:
          if ( AllCandidates < 0 )
            goto LABEL_21;
LABEL_19:
          AllCandidates = v9 == 0;
          goto LABEL_21;
        }
      }
      AllCandidates = -2147467259;
LABEL_21:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v7);
  }
  return (unsigned int)AllCandidates;
}
