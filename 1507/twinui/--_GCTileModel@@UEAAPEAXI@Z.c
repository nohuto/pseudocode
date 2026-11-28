/*
 * XREFs of ??_GCTileModel@@UEAAPEAXI@Z @ 0x180113F50
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileModel@@U?$InterfaceList@UITileRenderingDataSink@@U?$InterfaceList@UITileRenderingDataShaper@@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UITileModelOptimization@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123370 (-Release@-$RuntimeClass@U-$InterfaceList@UITileModel@@U-$InterfaceList@UITileRenderingDataSink@@.c)
 * Callees:
 *     ??1CTileModel@@UEAA@XZ @ 0x180113D50 (--1CTileModel@@UEAA@XZ.c)
 */

CTileModel *__fastcall CTileModel::`scalar deleting destructor'(CTileModel *this, char a2)
{
  CTileModel::~CTileModel(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
