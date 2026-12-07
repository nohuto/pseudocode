/*
 * XREFs of ??1CEnumExplorerCommandOnEnumUICommand@@UEAA@XZ
 * Callers:
 *     ??_GCEnumChildIDListOverItemCollection@@UEAAPEAXI@Z
 *     ??_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CEnumExplorerCommandOnEnumUICommand::~CEnumExplorerCommandOnEnumUICommand(
        CEnumExplorerCommandOnEnumUICommand *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
  *(_QWORD *)this = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
}
