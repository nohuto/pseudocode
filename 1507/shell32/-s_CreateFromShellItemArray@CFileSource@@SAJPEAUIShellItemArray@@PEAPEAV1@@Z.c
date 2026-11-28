/*
 * XREFs of ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180587F10
 * Callers:
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804B5190 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18058808C (-s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1.c)
 */

__int64 __fastcall CFileSource::s_CreateFromShellItemArray(struct IShellItemArray *a1, struct CFileSource **a2)
{
  HRESULT v4; // esi
  IUnknown *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+70h] [rbp+38h] BYREF
  int v8; // [rsp+78h] [rbp+40h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp+50h] BYREF

  v7 = 0;
  *a2 = 0LL;
  v4 = -2147024809;
  if ( a1 )
  {
    if ( ((int (__fastcall *)(struct IShellItemArray *, int *))a1->lpVtbl->GetCount)(a1, &v7) >= 0 )
    {
      if ( v7 )
      {
        v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a1->lpVtbl->GetItemAt)(
               a1,
               0LL,
               &punk);
        if ( v4 >= 0 )
        {
          if ( v7 == 1
            && ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 0x20000000LL, &v8) >= 0
            && (v8 & 0x20000000) != 0 )
          {
            v4 = SHGetIDListFromObject(punk, &ppidl);
            if ( v4 >= 0 )
            {
              v4 = CFileSource::s_CreateFromShellItems(ppidl, 0LL, a2);
              CoTaskMemFree(ppidl);
            }
          }
          else
          {
            v4 = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))punk->lpVtbl[1].AddRef)(punk, &v6);
            if ( v4 >= 0 )
            {
              v4 = SHGetIDListFromObject(v6, &ppidl);
              if ( v4 >= 0 )
              {
                v4 = CFileSource::s_CreateFromShellItems(ppidl, a1, a2);
                CoTaskMemFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
            }
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
    }
  }
  return (unsigned int)v4;
}
