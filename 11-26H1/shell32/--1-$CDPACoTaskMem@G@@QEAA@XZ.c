/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x1802273C8
 * Callers:
 *     _CAutoplayDeviceHandler::Initialize_::_1_::dtor$0 @ 0x1805D0AB8 (_CAutoplayDeviceHandler--Initialize_--_1_--dtor$0.c)
 *     _CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler_::_1_::dtor$0 @ 0x1805D6604 (_CAutoplayDeviceEventHandlerInfo--SetContainerDefaultHandler_--_1_--dtor$0.c)
 *     _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$1 @ 0x1805D6616 (_CAutoplayDeviceEventHandlerInfo--EnumHandlersForDevice_--_1_--dtor$1.c)
 *     _CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler_::_1_::dtor$0 @ 0x1805D663A (_CAutoplayDeviceEventHandlerInfo--GetContainerDefaultHandler_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(__int64 a1)
{
  return CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::~CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>(a1);
}
