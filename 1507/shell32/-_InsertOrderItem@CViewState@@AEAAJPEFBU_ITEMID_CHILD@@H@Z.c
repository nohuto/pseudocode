/*
 * XREFs of ?_InsertOrderItem@CViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x18047EF28
 * Callers:
 *     ?_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x18047EFA0 (-_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180035C84 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 */

__int64 __fastcall CViewState::_InsertOrderItem(CViewState *this, const ITEMIDLIST *a2)
{
  HDPA *v2; // rdi
  int appended; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = (HDPA *)((char *)this + 8);
  if ( *((_QWORD *)this + 1)
    || (CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 1, 16), *v2) )
  {
    appended = SHILCloneFirst(a2, (LPITEMIDLIST *)&pv);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v2, pv);
      if ( appended < 0 )
        CoTaskMemFree(pv);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
