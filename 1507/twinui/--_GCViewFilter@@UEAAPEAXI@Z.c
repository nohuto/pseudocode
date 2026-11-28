/*
 * XREFs of ??_GCViewFilter@@UEAAPEAXI@Z @ 0x180123F00
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801274F0 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItemDataSourceSink@@VNil@Details@WRL@Microsoft@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ @ 0x1801270D8 (-InternalRelease@-$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CViewFilter *__fastcall CViewFilter::`scalar deleting destructor'(CViewFilter *this, char a2)
{
  volatile int *v4; // rdx

  CSet<unsigned int>::~CSet<unsigned int>((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 3, v4);
  Microsoft::WRL::ComPtr<ITileItemDataSourceSink>::InternalRelease((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
