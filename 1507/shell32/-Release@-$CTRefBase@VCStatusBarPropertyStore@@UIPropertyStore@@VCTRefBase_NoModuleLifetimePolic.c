/*
 * XREFs of ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x18001FCF0
 * Callers:
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18001F25C (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z @ 0x1800216C0 (--_ECStatusBarPropertyStore@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v2)(CStatusBarPropertyStore *__hidden, unsigned int); // rsi

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v2 = *(void *(__fastcall **)(CStatusBarPropertyStore *__hidden, unsigned int))(*(_QWORD *)a1 + 64LL);
    if ( v2 == CStatusBarPropertyStore::`vector deleting destructor' )
      CStatusBarPropertyStore::`vector deleting destructor'((CStatusBarPropertyStore *)a1, 1u);
    else
      v2((CStatusBarPropertyStore *)a1, 1u);
  }
  return v1;
}
