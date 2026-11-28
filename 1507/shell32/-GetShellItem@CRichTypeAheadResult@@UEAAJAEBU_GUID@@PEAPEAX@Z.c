/*
 * XREFs of ?GetShellItem@CRichTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DF820
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRichTypeAheadResult::GetShellItem(CRichTypeAheadResult *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  if ( *((_QWORD *)this + 16) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 16))(
             *((_QWORD *)this + 16),
             a2,
             a3);
  else
    return 2147943568LL;
}
