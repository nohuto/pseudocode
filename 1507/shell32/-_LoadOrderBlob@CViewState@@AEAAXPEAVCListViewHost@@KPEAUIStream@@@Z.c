/*
 * XREFs of ?_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x18047EFA0
 * Callers:
 *     ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18014A4E4 (-LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180152008 (-DestroyCallback@-$CDPA@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_InsertOrderItem@CViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x18047EF28 (-_InsertOrderItem@CViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z.c)
 */

void __fastcall CViewState::_LoadOrderBlob(
        struct _DPA **this,
        struct CListViewHost *a2,
        unsigned int a3,
        struct IStream *a4)
{
  __int64 v7; // rbp
  ITEMIDLIST *v8; // rdi
  const ITEMIDLIST *v9; // rbx
  ITEMIDLIST *v10; // rbp
  HLOCAL hMem; // [rsp+20h] [rbp-58h] BYREF
  int v12; // [rsp+28h] [rbp-50h] BYREF

  if ( a3 )
  {
    v7 = a3;
    if ( (int)CTLocalAllocPolicy::Alloc(this, 64, a3, &hMem) >= 0 )
    {
      v8 = (ITEMIDLIST *)hMem;
      if ( ((int (__fastcall *)(struct IStream *, HLOCAL, _QWORD, int *))a4->lpVtbl->Read)(a4, hMem, a3, &v12) >= 0
        && v12 == a3 )
      {
        v9 = v8;
        v10 = (ITEMIDLIST *)((char *)v8 + v7 - 3);
        CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(this + 1);
        if ( v8 > v10 )
        {
LABEL_9:
          CDPA<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::DestroyCallback(this + 1);
        }
        else
        {
          while ( v9->mkid.cb )
          {
            if ( (int)CViewState::_InsertOrderItem((CViewState *)this, v9) >= 0 )
            {
              v9 = (const ITEMIDLIST *)((char *)v9 + v9->mkid.cb);
              if ( v9 <= v10 )
                continue;
            }
            goto LABEL_9;
          }
        }
      }
      LocalFree(v8);
    }
  }
}
