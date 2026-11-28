/*
 * XREFs of ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x1801040E8
 * Callers:
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x1801053F8 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180103E80 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x1801042C4 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x180104464 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x1801048B8 (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x180104A4C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ?s_CreateInstance@CWallpaperCollection@@SAJPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@PEAPEAV1@@Z @ 0x180589DD8 (-s_CreateInstance@CWallpaperCollection@@SAJPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_A.c)
 */

__int64 __fastcall CFileSource::GetCandidates(
        CFileSource *a1,
        const unsigned __int16 *a2,
        char a3,
        _DWORD *a4,
        void *a5)
{
  void *v5; // r12
  int AllCandidates; // ebx
  _QWORD *v11; // r14
  int CandidateFilePosition; // eax
  _DWORD *v13; // rdi
  unsigned int v14; // esi
  int v15; // eax
  unsigned int v16; // ebp
  unsigned int v17; // esi
  int *v18; // rcx
  const ITEMIDLIST *v19; // rcx
  LPITEMIDLIST v20; // rax
  ITEMIDLIST *v21; // rdi

  v5 = a5;
  *(_QWORD *)a5 = 0LL;
  if ( a4 )
    *a4 = 0;
  a5 = 0LL;
  AllCandidates = CFileSource::_GetAllCandidates(a1);
  if ( AllCandidates >= 0 )
  {
    v11 = a5;
    if ( !a2 )
      goto LABEL_34;
    LODWORD(a5) = 0;
    CandidateFilePosition = CFileSource::_GetCandidateFilePosition(a1, a2, (unsigned int *)&a5);
    AllCandidates = CandidateFilePosition;
    if ( !CandidateFilePosition )
    {
      v13 = (_DWORD *)*v11;
      if ( *v11 )
        LODWORD(v13) = *v13;
      v14 = (unsigned int)a5;
      AllCandidates = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance((int)v13 - (int)a5);
      if ( AllCandidates >= 0 )
      {
        v15 = a3 & 2;
        if ( (a3 & 1) != 0 )
        {
          v16 = v14;
          if ( v15 )
            v16 = (unsigned int)v13;
          v17 = 0;
        }
        else
        {
          v16 = (unsigned int)v13;
          if ( v15 )
            v17 = v14 + 1;
          else
            v17 = (unsigned int)v13;
        }
        while ( v17 < v16 )
        {
          if ( v17 != (_DWORD)a5 )
          {
            v18 = (int *)**((_QWORD **)a1 + 3);
            if ( !v18 || v17 >= (__int64)*v18 || (v19 = *(const ITEMIDLIST **)(*((_QWORD *)v18 + 1) + 8LL * v17)) == 0LL )
            {
              AllCandidates = -2147467259;
              goto LABEL_23;
            }
            v20 = ILClone(v19);
            v21 = v20;
            if ( v20 )
            {
              AllCandidates = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(0LL, (__int64)v20);
              if ( AllCandidates < 0 )
                ILFree(v21);
            }
          }
          ++v17;
          if ( AllCandidates < 0 )
            goto LABEL_23;
        }
        AllCandidates = CWallpaperCollection::s_CreateInstance(0LL, v5);
        if ( AllCandidates >= 0 && a4 )
          *a4 = 1;
LABEL_23:
        CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(0LL);
      }
      goto LABEL_24;
    }
    if ( CandidateFilePosition >= 0 )
LABEL_34:
      AllCandidates = CWallpaperCollection::s_CreateInstance(v11, v5);
LABEL_24:
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v11);
  }
  return (unsigned int)AllCandidates;
}
