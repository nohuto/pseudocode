/*
 * XREFs of ?CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x18043EE80
 * Callers:
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802BCE04 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateUrlmonBindCtx@@YAJPEAUIBindCtx@@HPEAPEAU1@PEAPEAUIBindStatusCallback@@@Z @ 0x18043F254 (-_CreateUrlmonBindCtx@@YAJPEAUIBindCtx@@HPEAPEAU1@PEAPEAUIBindStatusCallback@@@Z.c)
 *     ?_IsWebfolders@@YAHPEAUIShellItem@@@Z @ 0x18043F3C4 (-_IsWebfolders@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CreateStorageHandlerViaMoniker(
        struct IShellItem *a1,
        IUnknown *punk,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // esi
  int IsWebfolders; // eax
  IBindCtx *v9; // r14
  IBindStatusCallback *v10; // rdi
  LPBC pBC; // [rsp+30h] [rbp-48h] BYREF
  IBindStatusCallback *pBSCb; // [rsp+38h] [rbp-40h] BYREF
  BOOL v14[2]; // [rsp+40h] [rbp-38h] BYREF

  *a5 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, IUnknown *, const GUID *, GUID *, BOOL *))a1->lpVtbl->BindToHandler)(
         a1,
         punk,
         &BHID_SFObject,
         &GUID_0000000f_0000_0000_c000_000000000046,
         v14);
  if ( v7 >= 0 )
  {
    IsWebfolders = _IsWebfolders(a1);
    v7 = _CreateUrlmonBindCtx(punk, IsWebfolders, &pBC, &pBSCb);
    if ( v7 >= 0 )
    {
      v9 = pBC;
      v7 = (*(__int64 (__fastcall **)(_QWORD, LPBC, _QWORD, GUID *, void **))(**(_QWORD **)v14 + 72LL))(
             *(_QWORD *)v14,
             pBC,
             0LL,
             &GUID_0000000c_0000_0000_c000_000000000046,
             a5);
      if ( v7 >= 0 && !*a5 )
        v7 = -2147467259;
      v10 = pBSCb;
      RevokeBindStatusCallback(v9, pBSCb);
      ((void (__fastcall *)(IBindCtx *))v9->lpVtbl->Release)(v9);
      ((void (__fastcall *)(IBindStatusCallback *))v10->lpVtbl->Release)(v10);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
  }
  return (unsigned int)v7;
}
