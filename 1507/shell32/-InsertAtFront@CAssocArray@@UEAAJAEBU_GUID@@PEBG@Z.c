/*
 * XREFs of ?InsertAtFront@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1804108A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CreateAssocList @ 0x180217190 (CreateAssocList.c)
 */

__int64 __fastcall CAssocArray::InsertAtFront(CAssocArray *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  _QWORD *v3; // rdi

  v3 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)this + 4) || (int)CreateAssocList(v3) >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const unsigned __int16 *))(*(_QWORD *)*v3 + 32LL))(
             *v3,
             a2,
             a3);
  else
    return 2147942414LL;
}
