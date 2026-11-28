/*
 * XREFs of ??1CEnumExplorerCommandOnEnumUICommand@@UEAA@XZ @ 0x1801418FC
 * Callers:
 *     ??_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z @ 0x1801418C0 (--_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z.c)
 *     ??_GCEnumChildIDListOverItemCollection@@UEAAPEAXI@Z @ 0x1801421C0 (--_GCEnumChildIDListOverItemCollection@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CEnumExplorerCommandOnEnumUICommand::~CEnumExplorerCommandOnEnumUICommand(
        CEnumExplorerCommandOnEnumUICommand *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
  *(_QWORD *)this = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
}
