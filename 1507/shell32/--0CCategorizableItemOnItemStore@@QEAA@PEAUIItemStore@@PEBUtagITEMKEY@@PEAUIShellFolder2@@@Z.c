/*
 * XREFs of ??0CCategorizableItemOnItemStore@@QEAA@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18022026C
 * Callers:
 *     CCategorizableItemOnItemStore_Create @ 0x180224734 (CCategorizableItemOnItemStore_Create.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CCategorizableItemOnItemStore *__fastcall CCategorizableItemOnItemStore::CCategorizableItemOnItemStore(
        CCategorizableItemOnItemStore *this,
        struct IItemStore *a2,
        const struct tagITEMKEY *a3,
        struct IShellFolder2 *a4)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CCategorizableItemOnItemStore::`vftable';
  *(_QWORD *)((char *)this + 12) = *(_QWORD *)a3;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = a4;
  (*(void (__fastcall **)(struct IItemStore *))(*(_QWORD *)a2 + 8LL))(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 8LL))(*((_QWORD *)this + 4));
  return this;
}
