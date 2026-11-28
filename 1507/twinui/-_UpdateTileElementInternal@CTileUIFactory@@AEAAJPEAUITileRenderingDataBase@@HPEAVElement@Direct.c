/*
 * XREFs of ?_UpdateTileElementInternal@CTileUIFactory@@AEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@@Z @ 0x18034AF50
 * Callers:
 *     ?CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034A630 (-CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@PEAPEAV34@@Z @ 0x18034AA30 (-UpdateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAVElement@DirectUI@@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     CTileTemplateFactory_CreateInstance @ 0x180363C24 (CTileTemplateFactory_CreateInstance.c)
 */

__int64 __fastcall CTileUIFactory::_UpdateTileElementInternal(
        CTileUIFactory *this,
        struct ITileRenderingDataBase *a2,
        unsigned int a3,
        struct DirectUI::Element *a4)
{
  __int64 v7; // r14
  __int64 result; // rax

  v7 = element_interface_cast<IBaseTileElement>((__int64)a4);
  if ( !v7 )
    return 2147942487LL;
  if ( *((_QWORD *)this + 5) )
    return (*(__int64 (__fastcall **)(__int64, struct ITileRenderingDataBase *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 8LL))(
             v7,
             a2,
             *((unsigned int *)this + 12),
             a3,
             *((_QWORD *)this + 5));
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 5);
  result = CTileTemplateFactory_CreateInstance((void **)this + 5);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, struct ITileRenderingDataBase *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 8LL))(
             v7,
             a2,
             *((unsigned int *)this + 12),
             a3,
             *((_QWORD *)this + 5));
  return result;
}
