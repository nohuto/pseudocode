/*
 * XREFs of ??0CCommandFolder@@QEAA@XZ @ 0x1801ACD54
 * Callers:
 *     CCommandFolder_CreateInstance @ 0x1801ACCE0 (CCommandFolder_CreateInstance.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DF3C8 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??0?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ @ 0x180099EDC (--0-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@IEAA@XZ.c)
 */

CCommandFolder *__fastcall CCommandFolder::CCommandFolder(CCommandFolder *this)
{
  __int64 v1; // r8
  __int64 v2; // r8
  _QWORD *v3; // rcx

  CObjectWithSite::CObjectWithSite((CCommandFolder *)((char *)this + 24));
  CItemIDFactory<PCSETTINGIDL,2226236028>::CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)(v1 + 40));
  *(_DWORD *)(v2 + 56) = 1;
  *(_QWORD *)(v2 + 8) = &CCommandFolder::`vftable'{for `IPersistFolder2'};
  *(_QWORD *)v2 = &CCommandFolder::`vftable'{for `IShellFolder2'};
  *(_QWORD *)(v2 + 16) = &CCommandFolder::`vftable'{for `IContextMenuCB'};
  *(_QWORD *)(v2 + 24) = &CCommandFolder::`vftable'{for `CObjectWithSite'};
  *v3 = &CCommandFolder::`vftable'{for `CItemIDFactory<COMMANDITEM,117842473>'};
  *(_QWORD *)(v2 + 72) = 0LL;
  *(_QWORD *)(v2 + 80) = 0LL;
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_QWORD *)(v2 + 96) = 0LL;
  *(_QWORD *)(v2 + 64) = 0LL;
  return (CCommandFolder *)v2;
}
