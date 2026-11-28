/*
 * XREFs of ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1803811B0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     DPA_Search @ 0x1800A83A0 (DPA_Search.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803831CC (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180383E54 (-_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILIsEqualByAlias @ 0x1804EDFA0 (ILIsEqualByAlias.c)
 *     IsLibrary @ 0x1804F5288 (IsLibrary.c)
 */

__int64 __fastcall CScopeDialog::OnItemAdded(CScopeDialog *this, IUnknown *a2, int a3)
{
  CScopeDialog *v6; // rcx
  HRESULT TreeItem; // esi
  unsigned int v8; // r13d
  int v9; // r15d
  __int64 v10; // rdi
  unsigned int i; // eax
  unsigned int v12; // esi
  _DWORD *v13; // rax
  bool v14; // sf
  __int64 v15; // rax
  unsigned int v17; // [rsp+30h] [rbp-40h]
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  int v19; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-10h] BYREF
  int v24; // [rsp+64h] [rbp-Ch] BYREF

  v19 = a3;
  TreeItem = SHGetIDListFromObject(a2, &ppidl);
  if ( TreeItem >= 0 )
  {
    v8 = 1;
    v9 = 1;
    if ( !a3 )
    {
      if ( *((_QWORD *)this + 18) )
      {
        v10 = *((_QWORD *)this + 17);
        if ( v10 )
        {
          TreeItem = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v10 + 24LL))(
                       *((_QWORD *)this + 17),
                       &v23);
          for ( i = 0; ; i = v17 + 1 )
          {
            v17 = i;
            if ( TreeItem || !v9 || i >= v23 )
              break;
            TreeItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
                         *((_QWORD *)this + 17),
                         i,
                         &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         &v22);
            if ( !TreeItem )
            {
              TreeItem = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v22 + 120LL))(
                           v22,
                           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           &punk);
              if ( TreeItem >= 0 )
              {
                TreeItem = SHGetIDListFromObject(punk, &v21);
                if ( TreeItem >= 0 )
                {
                  if ( ILIsEqual(ppidl, v21) || (unsigned int)ILIsEqualByAlias(ppidl, v21) )
                  {
                    v9 = 0;
                    TreeItem = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 32LL))(v22, &v24);
                    if ( TreeItem >= 0 )
                    {
                      v12 = 4;
                      if ( v24 == 1 )
                        v12 = 2;
                      TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
                                   *((_QWORD *)this + 7),
                                   a2,
                                   v12);
                    }
                  }
                  CoTaskMemFree(v21);
                }
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
          }
        }
      }
    }
    if ( TreeItem < 0 )
      goto LABEL_38;
    if ( v9
      && (*((_BYTE *)this + 80) & 2) == 0
      && (CScopeDialog::_IsNetworkFolder(v6, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl)
       || (*((_BYTE *)this + 80) & 0x10) != 0 && (unsigned int)IsLibrary(a2)) )
    {
      v9 = 0;
      TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
                   *((_QWORD *)this + 7),
                   a2,
                   0LL);
    }
    if ( TreeItem < 0 || v19 )
      goto LABEL_38;
    if ( v9 )
    {
      v13 = (_DWORD *)*((_QWORD *)this + 19);
      if ( v13 )
        LODWORD(v13) = *v13;
      if ( !(_DWORD)v13 || DPA_Search(*((HDPA *)this + 19), ppidl, 0, (PFNDACOMPARE)CompareIDListCallback, 0LL, 0) == -1 )
        goto LABEL_38;
      v9 = 0;
      TreeItem = CScopeDialog::_FindTreeItem(
                   (CScopeDialog *)((char *)this - 8),
                   (struct IShellItem *)a2,
                   (struct IShellItem **)&punk);
      if ( TreeItem >= 0 )
      {
        TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(**((_QWORD **)this + 7) + 120LL))(
                     *((_QWORD *)this + 7),
                     punk,
                     2LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
LABEL_38:
        if ( v9 )
        {
          v14 = (*(int (__fastcall **)(_QWORD, IUnknown *, __int64, IUnknown **))(**((_QWORD **)this + 7) + 144LL))(
                  *((_QWORD *)this + 7),
                  a2,
                  4LL,
                  &punk) < 0;
          v15 = **((_QWORD **)this + 7);
          if ( v14 )
          {
            TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, __int64))(v15 + 120))(
                         *((_QWORD *)this + 7),
                         a2,
                         1LL);
          }
          else
          {
            TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, int *))(v15 + 112))(
                         *((_QWORD *)this + 7),
                         punk,
                         &v19);
            if ( TreeItem >= 0 )
            {
              if ( v19 > 0 )
                v8 = dword_1806999A0[v19 - 1];
              TreeItem = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
                           *((_QWORD *)this + 7),
                           a2,
                           v8);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
      }
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)TreeItem;
}
