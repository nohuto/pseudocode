/*
 * XREFs of ?_GetPropertyStoreForDefaultXML@CTileItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803328AC
 * Callers:
 *     ?GetDefaultAppSpaceXml@CTileItem@@UEAAJPEAPEAUIStream@@@Z @ 0x1803319B0 (-GetDefaultAppSpaceXml@CTileItem@@UEAAJPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18030FC4C (--$As@UIPropertyStore@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIProper.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 *     ?_DelayInitIfNecessary@CTileItem@@AEAAJXZ @ 0x180332814 (-_DelayInitIfNecessary@CTileItem@@AEAAJXZ.c)
 */

__int64 __fastcall CTileItem::_GetPropertyStoreForDefaultXML(CTileItem *this, struct IPropertyStore **a2)
{
  int inited; // ebx
  __int64 v5; // rdi
  int v6; // eax
  struct IPropertyStore *v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  inited = CTileItem::_DelayInitIfNecessary(this);
  if ( inited >= 0 )
  {
    v9 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>((_QWORD *)this + 2, &v9) < 0 )
    {
      v6 = Microsoft::WRL::ComPtr<IUnknown>::As<IPropertyStore>((_QWORD *)this + 2, (__int64 *)&v8);
    }
    else
    {
      v5 = v9;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
      v6 = (*(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v5 + 80LL))(v5, &unk_180691710, 4LL);
    }
    inited = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( inited >= 0 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
      *a2 = v8;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v8);
  return (unsigned int)inited;
}
