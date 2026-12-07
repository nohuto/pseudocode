/*
 * XREFs of ??1CSpriteVisualProxy@@UEAA@XZ
 * Callers:
 *     ??_GCSpriteVisualProxy@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CVisualProxy@@UEAA@XZ
 */

void __fastcall CSpriteVisualProxy::~CSpriteVisualProxy(CSpriteVisualProxy *this)
{
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 5);
  CVisualProxy::~CVisualProxy(this);
}
