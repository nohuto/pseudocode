/*
 * XREFs of ?SetIcon@CFSIconManager@@UEAAJPEBGH@Z @ 0x1803F94F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFSIconManager::SetIcon(CFSIconManager *this, const unsigned __int16 *a2, unsigned int a3)
{
  return (*(__int64 (__fastcall **)(CFSIconManager *, const unsigned __int16 *, _QWORD, __int64))(*(_QWORD *)this + 56LL))(
           this,
           a2,
           a3,
           1LL);
}
