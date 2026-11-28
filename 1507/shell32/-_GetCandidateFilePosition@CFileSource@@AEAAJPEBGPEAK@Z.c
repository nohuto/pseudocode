/*
 * XREFs of ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x18058794C
 * Callers:
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x180585EC8 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x180586CD4 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18058722C (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x180587790 (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 */

__int64 __fastcall CFileSource::_GetCandidateFilePosition(
        CFileSource *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int AllCandidates; // esi
  HRESULT v6; // eax
  HDPA *v7; // r12
  unsigned int v8; // r13d
  char v9; // r15
  unsigned int v10; // ebp
  const ITEMIDLIST *Ptr; // rax
  void *ppv; // [rsp+20h] [rbp-48h] BYREF
  void *lpMem; // [rsp+80h] [rbp+18h] BYREF
  void *v15; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0;
  AllCandidates = CFileSource::_GetAllCandidates(this, &lpMem);
  if ( AllCandidates >= 0 )
  {
    v6 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v7 = (HDPA *)lpMem;
    AllCandidates = v6;
    if ( v6 >= 0 )
    {
      if ( *(_QWORD *)lpMem )
        v8 = **(_DWORD **)lpMem;
      else
        v8 = 0;
      v9 = 0;
      v10 = 0;
      do
      {
        if ( v9 || v10 >= v8 )
          break;
        Ptr = (const ITEMIDLIST *)DPA_GetPtr(*v7, v10);
        if ( Ptr )
        {
          AllCandidates = SHCreateItemFromIDList(Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
          if ( AllCandidates >= 0 )
          {
            AllCandidates = (*(__int64 (__fastcall **)(void *, void *, __int64, void **))(*(_QWORD *)ppv + 56LL))(
                              ppv,
                              v15,
                              805306368LL,
                              &lpMem);
            if ( AllCandidates >= 0 && !(_DWORD)lpMem )
            {
              if ( a3 )
                *a3 = v10;
              v9 = 1;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
          }
        }
        else
        {
          AllCandidates = -2147467259;
        }
        ++v10;
      }
      while ( AllCandidates >= 0 );
      if ( AllCandidates >= 0 )
        AllCandidates = v9 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release((volatile signed __int32 *)v7);
  }
  return (unsigned int)AllCandidates;
}
