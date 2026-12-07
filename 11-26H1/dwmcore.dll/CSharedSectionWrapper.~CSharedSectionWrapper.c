/*
 * XREFs of ??1CSharedSectionWrapper@@MEAA@XZ
 * Callers:
 *     ??_GCSharedSectionWrapper@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 */

void __fastcall CSharedSectionWrapper::~CSharedSectionWrapper(CResource **this)
{
  wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>(this + 9);
  CResource::~CResource((CResource *)this);
}
