/*
 * XREFs of ??$CreateMarshaledInterface@UIStreamReferencePrivate@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIStreamReferencePrivate@@@@@@@WRL@Microsoft@@PEAUIStreamReferencePrivate@@@Z @ 0x1805349A8
 * Callers:
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x180534F00 (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall CreateMarshaledInterface<IStreamReferencePrivate>(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4[1] = 0LL;
    *((_DWORD *)v4 + 4) = 0;
    *v4 = &CRefCountedObject<CMarshalInterfaceOnce<IShellItem>>::`vftable';
  }
  *a1 = (__int64)v4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1);
  if ( *a1
    && (int)CMarshaledInterface::Marshal(
              (__int64 *)(*a1 + 8),
              (__int64)&GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
              a2,
              1) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  }
  return a1;
}
