/*
 * XREFs of ??0CFileSystemTileItem@@QEAA@XZ @ 0x180335410
 * Callers:
 *     ?s_CreateInstance@CFileSystemTileItem@@SAJPEAUIShellItem@@PEAUIItem@@W4DEVICE_SCALE_FACTOR@@PEAPEAUIFileSystemTileItem@@@Z @ 0x1803358DC (-s_CreateInstance@CFileSystemTileItem@@SAJPEAUIShellItem@@PEAUIItem@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0TILE_RENDERING_DATA@@QEAA@XZ @ 0x180335B0C (--0TILE_RENDERING_DATA@@QEAA@XZ.c)
 */

CFileSystemTileItem *__fastcall CFileSystemTileItem::CFileSystemTileItem(CFileSystemTileItem *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CFileSystemTileItem *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileSystemTileItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CFileSystemTileItem::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  TILE_RENDERING_DATA::TILE_RENDERING_DATA((CFileSystemTileItem *)((char *)this + 40));
  result = this;
  *((_BYTE *)this + 248) = 1;
  return result;
}
