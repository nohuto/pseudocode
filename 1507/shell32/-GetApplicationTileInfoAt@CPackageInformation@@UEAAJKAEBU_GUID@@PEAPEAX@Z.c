/*
 * XREFs of ?GetApplicationTileInfoAt@CPackageInformation@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803D15D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPackageInformation::GetApplicationTileInfoAt(
        CPackageInformation *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **); // rdi

  *a4 = 0LL;
  if ( a2 >= *((_DWORD *)this + 10) )
    return 2147943568LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 4) + 8LL * a2);
  return (**v5)(v5, a3, a4);
}
