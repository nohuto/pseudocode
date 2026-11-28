/*
 * XREFs of ??0CLocalRecycleBinPropDlg@@QEAA@PEAUIRecycleBinManager@@@Z @ 0x18043DC00
 * Callers:
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x18043DF18 (-CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CLocalRecycleBinPropDlg *__fastcall CLocalRecycleBinPropDlg::CLocalRecycleBinPropDlg(
        CLocalRecycleBinPropDlg *this,
        struct IRecycleBinManager *a2)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = a2;
  *((_QWORD *)this + 4) = 2LL;
  *((_DWORD *)this + 11) = 1;
  *(_QWORD *)this = &CLocalRecycleBinPropDlg::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 8LL))(*((_QWORD *)this + 6));
  return this;
}
