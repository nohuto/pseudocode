/*
 * XREFs of ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18046FF00
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18046CED0 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x18046B534 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x18046B7A4 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18046F3C8 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x18046F9C8 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18046FE18 (-QIInner@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18047096C (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1804709C0 (-_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18051FAA4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180540168 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::QueryTargets(CQuickSharingTargetList *this, struct ICondition *a2)
{
  CQuickSharingTargetList *v4; // rcx
  int v5; // esi
  unsigned int v6; // edi
  int MruDataList; // ebx
  int v8; // r8d
  struct IQueryContinue *v9; // r9
  void *ppv; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v12[136]; // [rsp+28h] [rbp-31h] BYREF
  struct IPropertyStore *v13; // [rsp+D0h] [rbp+77h] BYREF
  struct IMruDataList2 *v14; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &QuickShareTargetList_QueryTargets_Start);
  CQuickLinkList::_ClearList(this);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v5 = 0;
  v6 = 0;
  MruDataList = CQuickSharingTargetList::GetMruDataList(v4, &v14);
  while ( !MruDataList )
  {
    if ( v6 >= 0x14 )
      break;
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&ppv);
    MruDataList = GetQuickLinkAtIndex(v14, v5, (struct QUICK_LINK_INFO_PRIV *)v12);
    if ( !MruDataList )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
      v13 = 0LL;
      MruDataList = CQuickLinkInfoPriv::_EnsurePropertyStore(&ppv);
      if ( MruDataList >= 0 )
        MruDataList = CPropertyStoreHelperBase<IPropertyStore>::QIInner(
                        &ppv,
                        (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        &v13);
      if ( MruDataList >= 0 )
      {
        if ( (unsigned int)DoesPropertyStoreMatchCondition(v13, a2, v8, v9) )
        {
          MruDataList = CQuickLinkList::Add(this, (struct CQuickLinkInfoPriv *)&ppv);
          if ( MruDataList >= 0 )
            ++v6;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    }
    ++v5;
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&ppv);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &QuickShareTargetList_QueryTargets_Stop, MruDataList);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)MruDataList;
}
