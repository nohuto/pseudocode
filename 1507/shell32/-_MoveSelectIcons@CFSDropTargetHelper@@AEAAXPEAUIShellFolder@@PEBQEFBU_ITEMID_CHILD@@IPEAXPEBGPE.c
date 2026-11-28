/*
 * XREFs of ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180427978
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x180427254 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180427598 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     FreeIDListArrayChild @ 0x1800BB744 (FreeIDListArrayChild.c)
 *     CloneIDListArray @ 0x1800BF12C (CloneIDListArray.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180423678 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180423F00 (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180423FFC (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x1804240C0 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 */

void __fastcall CFSDropTargetHelper::_MoveSelectIcons(
        struct IDataObject **this,
        IUnknown *a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int a4,
        HDSA hdsa,
        unsigned __int16 *a6,
        HDROP hMem)
{
  const struct tagPOINT *v7; // rsi
  struct IDataObject **v9; // r15
  unsigned int v11; // r12d
  struct _ITEMIDLIST_ABSOLUTE **v12; // r14
  signed int v13; // eax
  signed int v14; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v15; // r15
  void *v16; // rcx
  __int64 v17; // rdi
  const ITEMIDLIST *ID; // rax
  struct _ITEMIDLIST_ABSOLUTE **v19; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-30h] BYREF
  struct IDataObject **v21; // [rsp+50h] [rbp-28h]
  IUnknown *ppunk; // [rsp+58h] [rbp-20h] BYREF

  v7 = 0LL;
  v21 = this;
  v9 = this;
  v20 = 0;
  v11 = 0;
  v19 = 0LL;
  v12 = 0LL;
  ppunk = 0LL;
  if ( a3 && a2 )
  {
    IUnknown_Set(&ppunk, a2);
    CloneIDListArray((void *)a4, a3, &v20, (LPVOID **)&v19);
    v11 = v20;
    v12 = v19;
  }
  else
  {
    v19 = 0LL;
    if ( a6 )
    {
      v13 = FileListToIDArray((char *)a6, hdsa, &v19);
    }
    else if ( hMem )
    {
      v13 = CreateMoveCopyList(hMem, hdsa, &v19);
    }
    else
    {
      v13 = HIDAToIDArray(this[8], (LPITEMIDLIST **)&v19);
    }
    v14 = v13;
    if ( v13 )
    {
      v15 = v19;
      if ( v19 )
      {
        if ( SHBindToParent((LPCITEMIDLIST)*v19, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppunk, 0LL) >= 0 )
        {
          v19 = 0LL;
          if ( is_mul_ok(v14, 8uLL) )
          {
            if ( (int)CTLocalAllocPolicy::Alloc(v16, 64, 8LL * v14, (void **)&v19) < 0 || (v17 = 0LL, v14 <= 0) )
            {
              v12 = v19;
            }
            else
            {
              v12 = v19;
              do
              {
                ID = ILFindLastID((LPCITEMIDLIST)v15[v17]);
                if ( (int)SHILCloneFirst(ID, (LPITEMIDLIST *)&v12[v11]) >= 0 )
                  ++v11;
                ++v17;
              }
              while ( v17 < v14 );
            }
          }
        }
      }
      FreeIDListArrayChild((LPVOID *)v15, v14);
      v9 = v21;
    }
  }
  if ( ppunk && v12 )
  {
    ((void (__fastcall *)(struct IDataObject *, _QWORD))v9[9]->lpVtbl[3].GetData)(v9[9], 0LL);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    if ( *((_DWORD *)v9 + 8) )
      v7 = (const struct tagPOINT *)((char *)v9 + 36);
    MoveAndPositionItems(
      (struct IFolderView2 *)v9[9],
      (struct IShellFolder *)ppunk,
      v12,
      v11,
      v9[8],
      v7,
      *((_DWORD *)v9 + 14));
    ((void (__fastcall *)(struct IDataObject *, __int64))v9[9]->lpVtbl[3].GetData)(v9[9], 1LL);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppunk);
  FreeIDListArrayChild((LPVOID *)v12, v11);
}
