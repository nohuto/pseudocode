/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x18025506C
 * Callers:
 *     _SystemSettings::RTLUtils::IsRTL_::_1_::dtor$0 @ 0x180182A21 (_SystemSettings--RTLUtils--IsRTL_--_1_--dtor$0.c)
 *     _CreativeFramework::TileHelper::InitializeTileDataLayer_::_1_::dtor$2 @ 0x1802555E2 (_CreativeFramework--TileHelper--InitializeTileDataLayer_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(void **a1)
{
  operator delete[](*a1);
}
