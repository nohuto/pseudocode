/*
 * XREFs of ??0CItemDispatchEvent@@QEAA@PEAUIItemEventSink@@PEAUIItem@@@Z @ 0x180428A94
 * Callers:
 *     ?OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x18003C680 (-OnItemChanged@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z @ 0x180429940 (-OnCancelled@CItemEventSink@@UEAAJPEAUIItem@@@Z.c)
 *     ?OnItemChanging@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x180429AA0 (-OnItemChanging@CItemEventSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CItemDispatchEvent *__fastcall CItemDispatchEvent::CItemDispatchEvent(
        CItemDispatchEvent *this,
        struct IItemEventSink *a2,
        struct IItem *a3)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CItemDispatchEvent::`vftable';
  *((_QWORD *)this + 2) = a3;
  (*(void (__fastcall **)(struct IItemEventSink *))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2));
  return this;
}
