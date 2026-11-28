/*
 * XREFs of ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x180349948
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180038880 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180067750 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _InvokeSpecificContextMenuVerb(
        IID *rclsid,
        const char *a2,
        struct IShellItemArray *a3,
        struct IUnknown *a4)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  HRESULT Instance; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-29h] BYREF
  struct IDataObject *v11; // [rsp+38h] [rbp-21h] BYREF
  HWND phwnd; // [rsp+40h] [rbp-19h] BYREF
  __int128 v13; // [rsp+48h] [rbp-11h] BYREF
  __int128 v14; // [rsp+58h] [rbp-1h]
  __int128 v15; // [rsp+68h] [rbp+Fh]
  __int64 v16; // [rsp+78h] [rbp+1Fh]

  lpVtbl = a3->lpVtbl;
  v11 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, struct IDataObject **))lpVtbl->BindToHandler)(
               a3,
               0LL,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v11);
  if ( Instance >= 0 )
  {
    punk = 0LL;
    Instance = CoCreateInstance(rclsid, 0LL, 3u, &GUID_000214e4_0000_0000_c000_000000000046, (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(punk, a4);
      Instance = IShellExtInit_Initialize(punk, 0LL, v11, 0LL);
      if ( Instance >= 0 )
      {
        v13 = 0LL;
        v16 = 0LL;
        v14 = 0LL;
        phwnd = 0LL;
        v15 = 0LL;
        GetWindowFromSite(a4, &phwnd);
        *((_QWORD *)&v13 + 1) = phwnd;
        *(_QWORD *)&v14 = a2;
        Instance = ((__int64 (__fastcall *)(IUnknown *, __int128 *))punk->lpVtbl[1].AddRef)(punk, &v13);
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(struct IDataObject *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)Instance;
}
