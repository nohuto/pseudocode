/*
 * XREFs of ??1?$CComHeapPtr@UWCM_INTERFACE_PROPERTIES@@@ATL@@QEAA@XZ @ 0x18021B150
 * Callers:
 *     _SystemSettings::DataModel::CConnectionWcmListener::OnSingletonInit_::_1_::dtor$2 @ 0x1800ADE78 (_SystemSettings--DataModel--CConnectionWcmListener--OnSingletonInit_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CConnectionWcmListener::_UpdateforMediaType_::_1_::dtor$2 @ 0x1800AF10E (_SystemSettings--DataModel--CConnectionWcmListener--_UpdateforMediaType_--_1_--dtor$2.c)
 *     _COperator::_GetSubscriberInfo_::_1_::dtor$0 @ 0x18021D9A3 (_COperator--_GetSubscriberInfo_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComHeapPtr<WCM_INTERFACE_PROPERTIES>::~CComHeapPtr<WCM_INTERFACE_PROPERTIES>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  *a1 = 0LL;
}
