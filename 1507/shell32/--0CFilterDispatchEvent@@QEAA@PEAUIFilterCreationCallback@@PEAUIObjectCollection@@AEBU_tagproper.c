/*
 * XREFs of ??0CFilterDispatchEvent@@QEAA@PEAUIFilterCreationCallback@@PEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1804289A8
 * Callers:
 *     ?OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z @ 0x1804299F0 (-OnFiltersCreated@CFilterEventSink@@UEAAJPEAUIObjectCollection@@AEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFilterDispatchEvent *__fastcall CFilterDispatchEvent::CFilterDispatchEvent(
        CFilterDispatchEvent *this,
        struct IFilterCreationCallback *a2,
        struct IObjectCollection *a3,
        const struct _tagpropertykey *a4)
{
  __int64 v5; // rdi

  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CFilterDispatchEvent::`vftable';
  *((_QWORD *)this + 2) = a3;
  *(struct _tagpropertykey *)((char *)this + 24) = *a4;
  (*(void (__fastcall **)(struct IFilterCreationCallback *))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = *((_QWORD *)this + 2);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*((_QWORD *)this + 2));
  return this;
}
