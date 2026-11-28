/*
 * XREFs of ??$Unmarshal@UIStreamedFileDataRequestedCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803FC8C4
 * Callers:
 *     ?Get@?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@QEAAJPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x180405B30 (-Get@-$CStorageItemResult@UIStorageFile@Storage@Windows@@@@QEAAJPEAPEAUIStorageFile@Storage@Wind.c)
 *     ?Get@?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180405CD8 (-Get@-$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@QEAAJPEAPEAUIStorageFolder@Storage@.c)
 *     ?UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x18040C55C (-UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UIS.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<IStreamedFileDataRequestedCallback>(LPSTREAM **this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return CMarshaledInterface::_Unmarshal(this, &GUID_fd1cd0ec_09b7_43e3_845d_69f6b4b02922, a2, 0);
}
