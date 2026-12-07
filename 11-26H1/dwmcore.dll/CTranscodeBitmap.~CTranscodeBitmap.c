/*
 * XREFs of ??1CTranscodeBitmap@@MEAA@XZ
 * Callers:
 *     ??_GCTranscodeBitmap@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CTranscodeBitmap::~CTranscodeBitmap(CTranscodeBitmap *this)
{
  *(_QWORD *)this = &CTranscodeBitmap::`vftable';
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 3);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 2);
}
