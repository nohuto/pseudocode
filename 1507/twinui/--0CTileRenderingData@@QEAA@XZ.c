/*
 * XREFs of ??0CTileRenderingData@@QEAA@XZ @ 0x180335A8C
 * Callers:
 *     ?s_CreateInstance@CTileRenderingData@@SAJPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEAPEAUITileRenderingData@@@Z @ 0x18033629C (-s_CreateInstance@CTileRenderingData@@SAJPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEAPEAUITileRen.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0TILE_RENDERING_DATA@@QEAA@XZ @ 0x180335B0C (--0TILE_RENDERING_DATA@@QEAA@XZ.c)
 */

CTileRenderingData *__fastcall CTileRenderingData::CTileRenderingData(CTileRenderingData *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::ChainInterfaces<ITileRenderingData,ITileRenderingDataBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ITileRenderingData,ITileRenderingDataBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CTileRenderingData::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  TILE_RENDERING_DATA::TILE_RENDERING_DATA((CTileRenderingData *)((char *)this + 24));
  return this;
}
