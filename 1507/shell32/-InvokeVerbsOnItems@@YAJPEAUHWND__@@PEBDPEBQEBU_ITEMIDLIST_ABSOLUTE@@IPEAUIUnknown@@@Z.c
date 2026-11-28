/*
 * XREFs of ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x180239DB4
 * Callers:
 *     ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x180239C3C (-InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWAL.c)
 * Callees:
 *     IShellExtInit_Initialize @ 0x18007D608 (IShellExtInit_Initialize.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800BDF40 (SHGetUIObjectFromFullPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHCreateFileDataObject @ 0x1802669F0 (SHCreateFileDataObject.c)
 */

__int64 __fastcall InvokeVerbsOnItems(
        HWND a1,
        const char *a2,
        const ITEMIDLIST **a3,
        unsigned int a4,
        struct IUnknown *a5)
{
  int v9; // esi
  struct IDataObject *v10; // rdi
  BOOL v12[2]; // [rsp+30h] [rbp-58h] BYREF
  COpenWithMenu *v13; // [rsp+38h] [rbp-50h] BYREF

  v9 = SHGetUIObjectFromFullPIDL(*a3, 0LL, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v13);
  if ( v9 >= 0 )
  {
    if ( (int)SHCreateFileDataObject(
                (struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
                a4,
                (struct _ITEMIDLIST_RELATIVE **)a3,
                0LL,
                (__int64)v12) >= 0 )
    {
      v10 = *(struct IDataObject **)v12;
      IShellExtInit_Initialize(v13, 0LL, *(struct IDataObject **)v12, 0LL);
      ((void (__fastcall *)(struct IDataObject *))v10->lpVtbl->Release)(v10);
    }
    v9 = SHInvokeCommandOnContextMenu(a1, a5, v13, 0LL, a2);
    (*(void (__fastcall **)(COpenWithMenu *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v9;
}
