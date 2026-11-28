/*
 * XREFs of ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x18028566C
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     IShellExtInit_Initialize @ 0x18007D608 (IShellExtInit_Initialize.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _InvokeSpecificContextMenuVerb(
        IID *rclsid,
        const char *a2,
        struct IShellItemArray *a3,
        struct IUnknown *a4)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int Instance; // esi
  HWND phwnd; // [rsp+30h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-31h] BYREF
  struct IDataObject *v12; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v13[8]; // [rsp+48h] [rbp-21h] BYREF
  HWND v14; // [rsp+50h] [rbp-19h]
  const char *v15; // [rsp+58h] [rbp-11h]

  lpVtbl = a3->lpVtbl;
  v12 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, struct IDataObject **))lpVtbl->BindToHandler)(
               a3,
               0LL,
               &BHID_DataObject,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v12);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(rclsid, 0LL, 3u, &GUID_000214e4_0000_0000_c000_000000000046, (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      IUnknown_SetSite(punk, a4);
      Instance = IShellExtInit_Initialize((COpenWithMenu *)punk, 0LL, v12, 0LL);
      if ( Instance >= 0 )
      {
        memset_0(v13, 0, 0x38uLL);
        GetWindowFromSite(a4, &phwnd);
        v14 = phwnd;
        v15 = a2;
        Instance = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))punk->lpVtbl[1].AddRef)(punk, v13);
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(struct IDataObject *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)Instance;
}
