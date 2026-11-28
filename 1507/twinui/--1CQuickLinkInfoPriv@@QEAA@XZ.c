/*
 * XREFs of ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x18046B7A4
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z @ 0x18046CDE0 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18046CF90 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UEAAJPEBG000KPEAUIQuickLink@ShareTarget@DataTransfe.c)
 *     ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x18046F3A0 (--_GCQuickLinkInfoPriv@@QEAAPEAXI@Z.c)
 *     ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x18046F4A0 (-CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18046FF00 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804705D8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18046EBA8 (-FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

void __fastcall CQuickLinkInfoPriv::~CQuickLinkInfoPriv(CQuickLinkInfoPriv *this)
{
  FreeQuickLinkPrivInfo((CQuickLinkInfoPriv *)((char *)this + 8));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  CPropertyStoreHelper::~CPropertyStoreHelper(this);
}
