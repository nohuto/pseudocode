/*
 * XREFs of ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18012F89C
 * Callers:
 *     CListViewHost_CreateInstance @ 0x18014EFB8 (CListViewHost_CreateInstance.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CImageServicesSink@@SAJPEAPEAV1@@Z @ 0x180132A14 (-s_CreateInstance@CImageServicesSink@@SAJPEAPEAV1@@Z.c)
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x18014FB48 (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 */

__int64 __fastcall CListViewHost::Init(
        CListViewHost *this,
        struct IShellFolder2 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  __int64 result; // rax
  _QWORD *v6; // r14

  result = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 34);
  if ( (int)result >= 0 )
  {
    v6 = (_QWORD *)((char *)this + 232);
    result = ((__int64 (__fastcall *)(struct IShellFolder2 *, GUID *, char *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (char *)this + 232);
    if ( (int)result >= 0 )
    {
      (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
        *v6,
        &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
        (char *)this + 240);
      (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v6)(
        *v6,
        &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
        (char *)this + 248);
      result = CSelectionManager_CreateInstance(*((HWND *)this + 32), (struct CSelectionManager **)this + 36);
      if ( (int)result >= 0 )
        return CImageServicesSink::s_CreateInstance((struct CImageServicesSink **)this + 57);
    }
  }
  return result;
}
