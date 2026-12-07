/*
 * XREFs of ?_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z
 * Callees:
 *     ?_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyViewState::_LoadOrderBlob(
        struct _DPA **this,
        struct CListViewHost *a2,
        unsigned int a3,
        struct IStream *a4)
{
  __int64 v7; // rdi
  struct IStreamVtbl *lpVtbl; // rax
  const ITEMIDLIST *v9; // rbx
  const ITEMIDLIST *v10; // r14
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 )
  {
    hMem = 0LL;
    v7 = a3;
    if ( (int)CTLocalAllocPolicy::Alloc(this, 64, a3, &hMem) >= 0 )
    {
      lpVtbl = a4->lpVtbl;
      v12 = 0;
      if ( ((int (__fastcall *)(struct IStream *, HLOCAL, _QWORD, int *))lpVtbl->Read)(a4, hMem, a3, &v12) >= 0
        && v12 == a3 )
      {
        v9 = (const ITEMIDLIST *)hMem;
        v10 = (const ITEMIDLIST *)((char *)hMem + v7 - 3);
        CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback(this + 1);
        while ( v9 <= v10 )
        {
          if ( !v9->mkid.cb )
          {
            goto LABEL_11;
          }
          if ( (int)CLegacyViewState::_InsertOrderItem((CLegacyViewState *)this, v9) < 0 )
          {
            break;
          }
          v9 = (const ITEMIDLIST *)((char *)v9 + v9->mkid.cb);
        }
        CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback(this + 1);
      }
LABEL_11:
      LocalFree(hMem);
    }
  }
}
