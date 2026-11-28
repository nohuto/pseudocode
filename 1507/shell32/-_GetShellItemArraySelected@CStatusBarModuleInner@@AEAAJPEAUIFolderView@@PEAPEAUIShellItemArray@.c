/*
 * XREFs of ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180021F90
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x1800225AC (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x180081C40 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarModuleInner::_GetShellItemArraySelected(
        CStatusBarModuleInner *this,
        struct IFolderView *a2,
        struct IShellItemArray **a3,
        unsigned int *a4)
{
  HRESULT (__stdcall *ItemCount)(IFolderView *, UINT, int *); // rbx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v12; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  ItemCount = a2->lpVtbl->ItemCount;
  if ( (char *)ItemCount == (char *)CDefView::ItemCount )
    v8 = CDefView::ItemCount((CDefView *)a2, 1u, &v12);
  else
    v8 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))ItemCount)(a2, 1LL, &v12);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = v12;
    if ( v12 < 0 )
    {
      *a4 = -1;
      return (unsigned int)-2147024362;
    }
    else
    {
      v9 = 0;
      *a4 = v12;
      if ( (unsigned int)(v10 - 1) <= 0x62 )
      {
        v9 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))a2->lpVtbl->Items)(
               a2,
               1LL,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a3);
        if ( v9 < 0 )
          *a4 = 0;
      }
    }
  }
  return (unsigned int)v9;
}
