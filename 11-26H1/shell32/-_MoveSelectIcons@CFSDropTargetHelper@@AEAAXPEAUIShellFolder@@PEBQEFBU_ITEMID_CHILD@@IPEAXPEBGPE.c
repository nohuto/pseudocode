/*
 * XREFs of ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1801C50E0
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18014DAD4 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x180487340 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180060360 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     FreeIDListArrayChild @ 0x180071B94 (FreeIDListArrayChild.c)
 *     CloneIDListArray @ 0x180081FD8 (CloneIDListArray.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataObject@@PEBUtagPOINT@@H@Z @ 0x1801C5324 (-MoveAndPositionItems@@YAXPEAUIFolderView2@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAUIDataO.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180485AB4 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180485B9C (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180485EDC (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFSDropTargetHelper::_MoveSelectIcons(
        CFSDropTargetHelper *this,
        IUnknown *a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int a4,
        HDSA hdsa,
        unsigned __int16 *a6,
        HDROP hDrop)
{
  __int64 v7; // rsi
  struct _ITEMID_CHILD **v8; // rdi
  int v12; // eax
  signed int v13; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v14; // r15
  void *v15; // rcx
  __int64 v16; // r14
  const ITEMIDLIST *ID; // rax
  IUnknown *v18; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v19; // [rsp+40h] [rbp-20h] BYREF
  struct _ITEMID_CHILD **v20; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-10h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  LODWORD(v19) = 0;
  v20 = 0LL;
  ppunk = 0LL;
  if ( a3 && a2 )
  {
    IUnknown_Set(&ppunk, a2);
    CloneIDListArray((void *)a4, (__int64)a3, (unsigned int *)&v19, (LPVOID **)&v20);
    LODWORD(v7) = (_DWORD)v19;
    v8 = v20;
  }
  else
  {
    v19 = 0LL;
    if ( a6 )
    {
      v12 = FileListToIDArray(a6, hdsa, &v19);
    }
    else if ( hDrop )
    {
      v12 = CreateMoveCopyList(hDrop, hdsa, &v19);
    }
    else
    {
      v12 = HIDAToIDArray(*((struct IDataObject **)this + 8), &v19);
    }
    v13 = v12;
    if ( v12 )
    {
      v14 = v19;
      if ( v19 )
      {
        if ( SHBindToParent((LPCITEMIDLIST)*v19, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppunk, 0LL) >= 0 )
        {
          v19 = 0LL;
          if ( (int)ULongLongMult(v13, 8uLL, (unsigned __int64 *)&v19) >= 0 )
          {
            if ( (int)CTLocalAllocPolicy::Alloc(v15, 64, (SIZE_T)v19, (void **)&v20) < 0 || (v16 = 0LL, v13 <= 0) )
            {
              v8 = v20;
            }
            else
            {
              v8 = v20;
              do
              {
                ID = ILFindLastID((LPCITEMIDLIST)v14[v16]);
                if ( (int)SHILCloneFirst(ID, &v8[v7]) >= 0 )
                  v7 = (unsigned int)(v7 + 1);
                v16 = (unsigned int)(v16 + 1);
              }
              while ( (int)v16 < v13 );
            }
          }
        }
      }
      FreeIDListArrayChild((LPVOID *)v14, v13);
    }
  }
  v18 = ppunk;
  if ( ppunk && v8 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 0LL);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    MoveAndPositionItems(
      *((struct IFolderView2 **)this + 9),
      (struct IShellFolder *)ppunk,
      v8,
      v7,
      *((struct IDataObject **)this + 8),
      (const struct tagPOINT *)(((unsigned __int64)this + 36) & -(__int64)(*((_DWORD *)this + 8) != 0)),
      *((_DWORD *)this + 14));
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 312LL))(*((_QWORD *)this + 9), 1LL);
    v18 = ppunk;
  }
  ppunk = 0LL;
  if ( v18 )
    ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
  FreeIDListArrayChild((LPVOID *)v8, v7);
}
