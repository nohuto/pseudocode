/*
 * XREFs of ??0CTileData@@QEAA@AEBVCTileLayoutData@@PEAUITileRenderingDataBase@@@Z @ 0x1802BC440
 * Callers:
 *     ??$Make@VCTileData@@AEBVCTileLayoutData@@AEAPEAUITileRenderingDataBase@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileData@@@12@AEBVCTileLayoutData@@AEAPEAUITileRenderingDataBase@@@Z @ 0x1802BC3B8 (--$Make@VCTileData@@AEBVCTileLayoutData@@AEAPEAUITileRenderingDataBase@@@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 */

CTileData *__fastcall CTileData::CTileData(
        CTileData *this,
        const struct CTileLayoutData *a2,
        struct ITileRenderingDataBase *a3)
{
  struct Microsoft::WRL::Details::ModuleBase *v3; // rsi

  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CTileData::`vftable';
  *((_OWORD *)this + 1) = *(_OWORD *)a2;
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 4) = *((unsigned __int64 *)a2 + 6);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 9, (__int64)a3);
  return this;
}
