/*
 * XREFs of ??1?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@QEAA@XZ @ 0x180215C60
 * Callers:
 *     _std::make_pair__GUID_const_&___ptr64__INTERFACE_PROPERTIES_&___ptr64__::_1_::dtor$0 @ 0x1802158FE (_std--make_pair__GUID_const_-___ptr64__INTERFACE_PROPERTIES_-___ptr64__--_1_--dtor$0.c)
 *     _std::make_pair__GUID_const_&___ptr64__INTERFACE_PROPERTIES_&___ptr64__::_1_::dtor$1 @ 0x18021590A (_std--make_pair__GUID_const_-___ptr64__INTERFACE_PROPERTIES_-___ptr64__--_1_--dtor$1.c)
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$4 @ 0x180216DAD (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<_GUID,_INTERFACE_PROPERTIES>::~pair<_GUID,_INTERFACE_PROPERTIES>(__int64 a1)
{
  _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES((_INTERFACE_PROPERTIES *)(a1 + 16));
}
