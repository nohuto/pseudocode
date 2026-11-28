/*
 * XREFs of ?Initialize@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1803ED7B4
 * Callers:
 *     ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x1803ED47C (-Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVEleme.c)
 *     ?Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804CDE40 (-Initialize@CLibraryPropHandler@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x18024024C (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall CManageLibraryLocationBase::Initialize(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  __int64 *v2; // r14
  int v4; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int64 *)((char *)this + 328);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, char *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (char *)this + 328);
  if ( v4 >= 0 )
  {
    v4 = SHLoadLibraryFromItem(*v2, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, (_QWORD *)this + 40);
    if ( v4 >= 0 )
    {
      v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 40))(
             *((_QWORD *)this + 40),
             &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
             &v6);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 24LL))(v6, (char *)this + 44);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v4;
}
