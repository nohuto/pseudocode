/*
 * XREFs of ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805718A0
 * Callers:
 *     ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18055C7A0 (-OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18056A0B0 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A31E4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x1801F1EFC (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHGetNavigateTarget @ 0x1805438EC (SHGetNavigateTarget.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180559BB4 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x18056A420 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x1805754C8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::OnDropDDT(
        CSFToolbar *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4)
{
  CSFToolbar *v4; // rsi
  const ITEMIDLIST *v8; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  unsigned int *v10; // rdi
  unsigned int v11; // edi
  const ITEMIDLIST **v12; // rax
  int v13; // edx
  int v14; // ecx
  unsigned int v15; // edi
  int v16; // eax
  PVOID v17; // r14
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rdx
  LPCITEMIDLIST v22; // [rsp+30h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+38h] [rbp-18h] BYREF

  v4 = (CSFToolbar *)((char *)this - 16);
  if ( *((_DWORD *)this + 63) == -1 )
  {
    pidl2 = 0LL;
    if ( (int)DataObj_GetIDList(a3, DOGIF_DEFAULT, (LPITEMIDLIST *)&pidl2) >= 0 )
    {
      v8 = (const ITEMIDLIST *)*((_QWORD *)this + 24);
      LODWORD(v22) = 0;
      if ( ILIsParent(v8, pidl2, 1) )
      {
        ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl2);
        if ( (int)CSFToolbar::_GetButtonFromPidl(v4, ID, 0LL, (int *)&v22, 0LL) >= 0 )
          *((_DWORD *)this + 63) = (_DWORD)v22;
      }
      if ( (*((_DWORD *)this + 88) & 0x200000) != 0 )
      {
        v10 = (unsigned int *)*((_QWORD *)this + 33);
        if ( v10 )
        {
          v11 = *v10;
          while ( (--v11 & 0x80000000) == 0 )
          {
            v12 = *(const ITEMIDLIST ***)(*(_QWORD *)(*((_QWORD *)this + 33) + 8LL) + 8LL * v11);
            v22 = 0LL;
            if ( *v12 && (int)SHGetNavigateTarget(*((IUnknown **)this + 25), *v12, (LPITEMIDLIST *)&v22) >= 0 )
            {
              if ( ILIsEqual(pidl2, v22) )
                *((_DWORD *)this + 63) = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)v4 + 416LL))(
                                           v4,
                                           v11);
              ILFree((LPITEMIDLIST)v22);
            }
          }
        }
      }
      ILFree((LPITEMIDLIST)pidl2);
    }
  }
  v13 = *((_DWORD *)this + 63);
  if ( v13 < 0 )
  {
    if ( !(unsigned int)DataObj_GetDWORD(a3, word_180723EDC, 0)
      && (*((_DWORD *)this + 88) & 0x400000) == 0
      && (*(_BYTE *)a4 & 0x2C) == 0 )
    {
      LODWORD(v22) = 4;
      DataObj_SetBlobWithIndex(a3, word_180723EDC, &v22, 4u);
    }
    *((_DWORD *)this + 88) |= 0x200u;
    return 0LL;
  }
  else
  {
    if ( (*((_DWORD *)this + 88) & 0x80000) != 0 )
    {
      v14 = *((_DWORD *)this + 61) + 1;
      if ( (*((_BYTE *)this + 248) & 1) == 0 )
        v14 = *((_DWORD *)this + 61);
      v15 = v14 - 1;
      if ( v14 <= v13 )
        v15 = v14;
      if ( (unsigned int)SendMessageW(*((HWND *)this + 28), 0x452u, *((int *)this + 63), (int)v15) )
      {
        v16 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)v4 + 408LL))(
                v4,
                *((unsigned int *)this + 63));
        v17 = DPA_DeletePtr(*((HDPA *)this + 33), v16);
        if ( v17 )
        {
          v18 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)v4 + 408LL))(v4, v15);
          DPA_InsertPtr(*((HDPA *)this + 33), v18, v17);
          OrderList_Reorder(*((struct _DPA **)this + 33));
          OrderList_Destroy((struct _DPA **)this + 32);
          v19 = *(_QWORD *)v4;
          *((_DWORD *)this + 88) |= 0x10200u;
          (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64))(v19 + 368))(v4, v15, 1LL);
          *((_DWORD *)this + 88) &= ~0x200u;
          CSFToolbar::_RememberOrder(v4);
          (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)v4 + 320LL))(v4, 1LL);
        }
      }
    }
    v20 = *(_QWORD *)this;
    *((_DWORD *)this + 63) = -1;
    (*(void (__fastcall **)(CSFToolbar *))(v20 + 40))(this);
    return 1LL;
  }
}
