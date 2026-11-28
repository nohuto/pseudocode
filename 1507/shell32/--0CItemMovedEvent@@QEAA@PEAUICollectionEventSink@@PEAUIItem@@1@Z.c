/*
 * XREFs of ??0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z @ 0x180428B04
 * Callers:
 *     ?OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180429B60 (-OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x180428954 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

CItemMovedEvent *__fastcall CItemMovedEvent::CItemMovedEvent(
        CItemMovedEvent *this,
        struct ICollectionEventSink *a2,
        struct IItem *a3,
        struct IItem *a4)
{
  CCollectionDispatchEvent::CCollectionDispatchEvent(this, a2);
  *((_QWORD *)this + 3) = a4;
  *(_QWORD *)this = &CItemMovedEvent::`vftable';
  *((_QWORD *)this + 2) = a3;
  (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
  return this;
}
