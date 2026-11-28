/*
 * XREFs of ?GetSite@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180369D90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRatingsControl::GetSite(CRatingsControl *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *, void **); // rdi
  __int64 result; // rax

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 5);
  result = 2147500037LL;
  if ( v3 )
    return (**v3)(*((_QWORD *)this + 5), a2, a3);
  return result;
}
