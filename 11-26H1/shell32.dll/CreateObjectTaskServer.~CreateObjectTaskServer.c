/*
 * XREFs of ??1CreateObjectTaskServer@@UEAA@XZ
 * Callers:
 *     ??_ECreateObjectTaskServer@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CreateObjectTaskServer::~CreateObjectTaskServer(CreateObjectTaskServer *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 4);
  *((_DWORD *)this + 5) = -1073741823;
}
