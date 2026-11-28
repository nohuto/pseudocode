/*
 * XREFs of ?_Initialize@CExtensionListItem@@AEAAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@@Z @ 0x180026508
 * Callers:
 *     ?CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExtensionStateManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1800260D8 (-CreateInstance@CExtensionListItem@@SAJPEAUIExtensionRegistration@Foundation@Windows@@PEAUIExten.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionStateManager@@@Z @ 0x1800265F4 (--4-$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionStateManager@@@Z.c)
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x180026840 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CExtensionListItem::_Initialize(
        CExtensionListItem *this,
        struct Windows::Foundation::IExtensionRegistration *a2,
        struct IExtensionStateManager *a3)
{
  __int64 (__fastcall *v6)(CExtensionStateManager *__hidden, struct IExtensionListItem *, struct EXTENSION_STATE *); // rdi
  struct Windows::Foundation::IExtensionRegistration *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    return 2147500037LL;
  if ( *((struct Windows::Foundation::IExtensionRegistration **)this + 4) != a2 )
  {
    v8 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
    v8 = (struct Windows::Foundation::IExtensionRegistration *)*((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IExtensionStateManager>::operator=((char *)this + 40, a3);
  *((_BYTE *)this + 584) = 0;
  v6 = *(__int64 (__fastcall **)(CExtensionStateManager *__hidden, struct IExtensionListItem *, struct EXTENSION_STATE *))(*(_QWORD *)a3 + 24LL);
  if ( v6 == CExtensionStateManager::GetExtensionState )
    return CExtensionStateManager::GetExtensionState(a3, this, (CExtensionListItem *)((char *)this + 56));
  else
    return v6(a3, this, (CExtensionListItem *)((char *)this + 56));
}
