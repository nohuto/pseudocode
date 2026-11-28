/*
 * XREFs of ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x1803EDAAC
 * Callers:
 *     ?_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1800BFEA4 (-_InvokeCommandFromSubMenu@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z @ 0x1803ED350 (-HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180038880 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_EnsureSubMenuHandler(CRegistryVerbsContextMenu *this, int a2)
{
  HRESULT v4; // edi
  PVOID ItemPtr; // rax
  __int64 v6; // r15
  __int64 (__fastcall *v7)(void *, _QWORD); // rbx
  _QWORD *v8; // rax
  IUnknown *v9; // r15
  IUnknown **v10; // rax
  IUnknown **v11; // rbx
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  if ( *((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 18), a2) + 22) )
  {
    return 0;
  }
  else
  {
    v4 = -2147467259;
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 18), a2);
    v6 = *((_QWORD *)ItemPtr + 20);
    if ( v6 )
    {
      DeleteMenu(*((HMENU *)ItemPtr + 20), 0, 0x400u);
      ppv = 0LL;
      v4 = SHCoCreateInstance(
             0LL,
             &CLSID_EnumExplorerCommandOnMenu,
             0LL,
             &GUID_974fc285_a627_490d_a293_0f5e8ab987fe,
             &ppv);
      if ( v4 >= 0 )
      {
        v7 = *(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 24LL);
        v8 = DSA_GetItemPtr(*((HDSA *)this + 18), a2);
        v4 = v7(ppv, v8[23]);
        if ( v4 >= 0 )
        {
          punk = 0LL;
          v4 = (**(__int64 (__fastcall ***)(void *, GUID *, IUnknown **))ppv)(
                 ppv,
                 &GUID_000214e4_0000_0000_c000_000000000046,
                 &punk);
          if ( v4 >= 0 )
          {
            IUnknown_SetSite(
              punk,
              (IUnknown *)(((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
            IShellExtInit_Initialize(punk, 0LL, *((struct IDataObject **)this + 13), *((HKEY *)this + 17));
            DSA_GetItemPtr(*((HDSA *)this + 18), a2);
            v4 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(punk, v6, 0LL);
            if ( v4 >= 0 )
            {
              v9 = punk;
              v4 = 0;
              v10 = (IUnknown **)DSA_GetItemPtr(*((HDSA *)this + 18), a2);
              if ( v10 )
              {
                v11 = v10 + 22;
                IUnknown_SetSite(v10[22], 0LL);
                IUnknown_Set(v11, v9);
              }
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
