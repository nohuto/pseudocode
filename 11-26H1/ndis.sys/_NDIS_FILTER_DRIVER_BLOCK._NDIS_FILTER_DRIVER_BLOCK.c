/*
 * XREFs of ??0_NDIS_FILTER_DRIVER_BLOCK@@QEAA@XZ
 * Callers:
 *     NdisFRegisterFilterDriver
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 */

_NDIS_FILTER_DRIVER_BLOCK *__fastcall _NDIS_FILTER_DRIVER_BLOCK::_NDIS_FILTER_DRIVER_BLOCK(
        _NDIS_FILTER_DRIVER_BLOCK *this,
        __int64 a2)
{
  _NDIS_FILTER_DRIVER_BLOCK *v2; // r8

  this->Bind._p = 0LL;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(
    &this->Triage.__ptr_.__value_,
    a2,
    this);
  return v2;
}
