/*
 * XREFs of ??1CQuickLinkList@@QEAA@XZ @ 0x1802F1ACC
 * Callers:
 *     ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x1802F19EC (--1CDataTransferBrokerCallbacks@@EEAA@XZ.c)
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x1802F33F0 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1802F35A0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 * Callees:
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1802F7C98 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

void __fastcall CQuickLinkList::~CQuickLinkList(CQuickLinkList *this)
{
  CQuickLinkList::_ClearList(this);
  CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll(this);
}
