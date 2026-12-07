/*
 * XREFs of ??0_NDIS_M_DRIVER_BLOCK@@QEAA@XZ
 * Callers:
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     memset
 */

_NDIS_M_DRIVER_BLOCK *__fastcall _NDIS_M_DRIVER_BLOCK::_NDIS_M_DRIVER_BLOCK(_NDIS_M_DRIVER_BLOCK *this)
{
  _NDIS_M_DRIVER_BLOCK *result; // rax

  this->UnhookedCharacteristics.__ptr_.__value_ = 0LL;
  this->HookRegistered = 0;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&this->Triage.__ptr_.__value_);
  memset(&this->Header + 1, 0, 0x4A4uLL);
  result = this;
  this->Header = (_NDIS_OBJECT_HEADER)78119170;
  return result;
}
