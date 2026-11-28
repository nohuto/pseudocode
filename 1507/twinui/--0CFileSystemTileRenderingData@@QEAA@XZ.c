/*
 * XREFs of ??0CFileSystemTileRenderingData@@QEAA@XZ @ 0x180339658
 * Callers:
 *     ?s_CreateInstance@CFileSystemTileRenderingData@@SAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItemImageRenderer@@PEAPEAUIFileSystemTileRenderingData@@@Z @ 0x18033996C (-s_CreateInstance@CFileSystemTileRenderingData@@SAJAEBUTILE_RENDERING_DATA@@PEAUIItem@@PEAUIItem.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0TILE_RENDERING_DATA@@QEAA@XZ @ 0x180335B0C (--0TILE_RENDERING_DATA@@QEAA@XZ.c)
 */

CFileSystemTileRenderingData *__fastcall CFileSystemTileRenderingData::CFileSystemTileRenderingData(
        CFileSystemTileRenderingData *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CFileSystemTileRenderingData *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &IMiracastConnection::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IFileSystemTileRenderingData,ITileRenderingDataBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CFileSystemTileRenderingData::`vftable';
  TILE_RENDERING_DATA::TILE_RENDERING_DATA((CFileSystemTileRenderingData *)((char *)this + 16));
  *((_QWORD *)this + 28) = 0LL;
  result = this;
  *((_QWORD *)this + 29) = 0LL;
  return result;
}
