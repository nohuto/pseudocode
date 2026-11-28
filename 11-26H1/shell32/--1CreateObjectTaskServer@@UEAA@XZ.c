/*
 * XREFs of ??1CreateObjectTaskServer@@UEAA@XZ @ 0x180392B20
 * Callers:
 *     ??_ECreateObjectTaskServer@@UEAAPEAXI@Z @ 0x180392C00 (--_ECreateObjectTaskServer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CreateObjectTaskServer::~CreateObjectTaskServer(CreateObjectTaskServer *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 4);
  *((_DWORD *)this + 5) = -1073741823;
}
