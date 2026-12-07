/*
 * XREFs of ??1CSystemBackdropVisual@@UEAA@XZ
 * Callers:
 *     ??_ECMicaSystemBackdropVisual@@UEAAPEAXI@Z
 *     ??_GCAcrylicSystemBackdropVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CContainerVisual@@MEAA@XZ
 */

void __fastcall CSystemBackdropVisual::~CSystemBackdropVisual(CSystemBackdropVisual *this)
{
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 23);
  CContainerVisual::~CContainerVisual(this);
}
