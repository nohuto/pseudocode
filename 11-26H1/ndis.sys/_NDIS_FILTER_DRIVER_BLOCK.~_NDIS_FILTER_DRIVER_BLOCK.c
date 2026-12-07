/*
 * XREFs of ??1_NDIS_FILTER_DRIVER_BLOCK@@QEAA@XZ
 * Callers:
 *     ?ndisDereferenceFilterDriver@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@EW4_NDIS_LWFDRV_REFTAG@@@Z
 *     NdisFRegisterFilterDriver
 * Callees:
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 *     ?unref@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXXZ
 */

void __fastcall _NDIS_FILTER_DRIVER_BLOCK::~_NDIS_FILTER_DRIVER_BLOCK(_NDIS_FILTER_DRIVER_BLOCK *this)
{
  wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset((void **)&this->Triage.__ptr_.__value_, 0LL);
  KRef<NDIS_BIND_FILTER_DRIVER>::unref((__int64 *)&this->Bind);
}
