/*
 * XREFs of ??_GCTileItemDataSource@@MEAAPEAXI@Z @ 0x180125F30
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSource@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItemDataSource@@VNil@Details@WRL@Microsoft@@@Deta.c)
 * Callees:
 *     ??1CTileItemDataSource@@MEAA@XZ @ 0x180125CF8 (--1CTileItemDataSource@@MEAA@XZ.c)
 */

CTileItemDataSource *__fastcall CTileItemDataSource::`scalar deleting destructor'(
        CTileItemDataSource *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CTileItemDataSource::~CTileItemDataSource(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
