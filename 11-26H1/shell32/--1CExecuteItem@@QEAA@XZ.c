/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x18022B64C
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x1801B6DA0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18022ADF0 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18022B130 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18022B400 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     _COpenDefaultLocationCommand::Execute_::_1_::dtor$1 @ 0x1805D0B29 (_COpenDefaultLocationCommand--Execute_--_1_--dtor$1.c)
 *     _CExecuteVerbOnProperty::Execute_::_1_::dtor$7 @ 0x1805D16F1 (_CExecuteVerbOnProperty--Execute_--_1_--dtor$7.c)
 *     _CAutoPlayDirect::_ExecutePathWithSite_::_1_::dtor$5 @ 0x1805D1703 (_CAutoPlayDirect--_ExecutePathWithSite_--_1_--dtor$5.c)
 *     __ExecuteItemCommand_::_1_::dtor$0 @ 0x1805D1715 (__ExecuteItemCommand_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 21);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 22);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 23);
}
