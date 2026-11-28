/*
 * XREFs of ?SetSource@CAssocElement@@UEAAJPEAUIQuerySource@@@Z @ 0x180004F90
 * Callers:
 *     ?AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z @ 0x1800038F0 (-AssocElementCreateAndInitForOpenWith@@YAJAEBU_GUID@@PEBGPEAUHKEY__@@10PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAssocElement::SetSource(CAssocElement *this, struct IQuerySource *a2)
{
  if ( *((_QWORD *)this + 3) )
    return 2147549183LL;
  *((_QWORD *)this + 3) = a2;
  (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
