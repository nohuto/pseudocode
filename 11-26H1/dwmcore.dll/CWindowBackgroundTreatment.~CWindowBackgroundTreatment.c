/*
 * XREFs of ??1CWindowBackgroundTreatment@@EEAA@XZ
 * Callers:
 *     ??_ECWindowBackgroundTreatment@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCShadowMaskProducer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CWindowBackgroundTreatment::~CWindowBackgroundTreatment(CWindowBackgroundTreatment *this)
{
  *(_QWORD *)this = &CWindowBackgroundTreatment::`vftable';
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  wil::com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>::~com_ptr_t<CShadowMaskProducer,wil::err_returncode_policy>((volatile signed __int32 **)this + 10);
  CResource::~CResource(this);
}
