/*
 * XREFs of ?GetSubMenu@CMenuBand@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18053A4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuBand::GetSubMenu(CMenuBand *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  __int64 v5; // r14
  __int64 result; // rax
  __int64 v10; // rdi

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 11);
  result = 2147943568LL;
  if ( !v5
    || (result = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, const struct _GUID *, void **))(*(_QWORD *)v5 + 88LL))(
                   v5,
                   a2,
                   &SID_SMenuBandChild,
                   a3,
                   a4),
        (_DWORD)result == -2147023728) )
  {
    v10 = *((_QWORD *)this + 12);
    if ( v10 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 88LL))(
               v10,
               a2,
               &SID_SMenuBandChild,
               a3,
               a4);
  }
  return result;
}
