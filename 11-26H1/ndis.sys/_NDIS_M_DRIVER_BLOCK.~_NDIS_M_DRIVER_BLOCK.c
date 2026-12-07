/*
 * XREFs of ??1_NDIS_M_DRIVER_BLOCK@@QEAA@XZ
 * Callers:
 *     ?ndisInternalDeregisterMiniportDriver@@YAXPEAX@Z
 *     ?ndisInternalRegisterMiniportDriver@@YAHPEAU_DRIVER_OBJECT@@PEAU_UNICODE_STRING@@PEAXPEAU_NDIS_MINIPORT_DRIVER_CHARACTERISTICS@@PEAPEAX@Z
 *     NdisLWMRegisterMiniportDriver
 * Callees:
 *     ?reset@?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 */

void __fastcall _NDIS_M_DRIVER_BLOCK::~_NDIS_M_DRIVER_BLOCK(_NDIS_M_DRIVER_BLOCK *this)
{
  wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset((void **)&this->Triage.__ptr_.__value_, 0LL);
  wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset(
    (void **)&this->UnhookedCharacteristics.__ptr_.__value_,
    0LL);
}
