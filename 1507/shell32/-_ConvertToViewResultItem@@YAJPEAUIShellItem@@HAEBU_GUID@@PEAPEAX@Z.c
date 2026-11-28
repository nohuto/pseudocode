/*
 * XREFs of ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804F3EC0
 * Callers:
 *     ConvertItemEnumMode @ 0x1800BF008 (ConvertItemEnumMode.c)
 * Callees:
 *     BindUpToInterface @ 0x1800BF2E0 (BindUpToInterface.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _ConvertToViewResultItem(IUnknown *a1, unsigned int a2, const struct _GUID *a3, void **a4)
{
  int v7; // esi
  int v8; // ebp
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  const struct _GUID *v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v12 = a3;
  *a4 = 0LL;
  v7 = 0;
  v8 = BindUpToInterface(
         a1,
         (struct _ITEMIDLIST_RELATIVE **)&pv,
         (__int64)&GUID_50bc72da_9633_47cb_80ac_727661fb9b9f,
         &v13);
  if ( v8 < 0 )
  {
    v7 = 1;
  }
  else
  {
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
           v13,
           &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
           &v10);
    if ( v8 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const struct _GUID **))(*(_QWORD *)v10 + 32LL))(v10, &v12) >= 0
        && (_DWORD)v12 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, GUID *, void **))(*(_QWORD *)v13 + 24LL))(
               v13,
               pv,
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
      }
      else
      {
        v7 = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v7 )
    return ((unsigned int (__fastcall *)(IUnknown *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  return (unsigned int)v8;
}
