/*
 * XREFs of ?Release@?$CTRefBase@VCSuspendedChild@CFSInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x1804D4390
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CTRefBase<CFSInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 24LL))(a1, 1LL);
  return v1;
}
