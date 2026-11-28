/*
 * XREFs of ??1CExplorerSubCommandOverIContextMenu@@UEAA@XZ @ 0x180411A9C
 * Callers:
 *     ??_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z @ 0x180411B50 (--_ECExplorerSubCommandOverIContextMenu@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CExplorerSubCommandOverIContextMenu::~CExplorerSubCommandOverIContextMenu(
        CExplorerSubCommandOverIContextMenu *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 76);
  CExplorerCommandBase::~CExplorerCommandBase(this);
}
