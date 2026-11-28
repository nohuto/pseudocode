/*
 * XREFs of ??0CTileItem@@QEAA@XZ @ 0x180331120
 * Callers:
 *     ?s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4TILE_THEME_SELECTOR@@W4TILE_DUI_TEMPLATE@@PEAUILauncherTilePropertyCache@@PEAPEAUITileItem@@@Z @ 0x180333E64 (-s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4T.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ClearBadge@CTileItem@@UEAAXXZ @ 0x180331490 (-ClearBadge@CTileItem@@UEAAXXZ.c)
 *     ??0TILE_RENDERING_DATA@@QEAA@XZ @ 0x180335B0C (--0TILE_RENDERING_DATA@@QEAA@XZ.c)
 */

CTileItem *__fastcall CTileItem::CTileItem(CTileItem *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CTileItem::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  TILE_RENDERING_DATA::TILE_RENDERING_DATA((CTileItem *)((char *)this + 24));
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_DWORD *)this + 88) = 0;
  *(_QWORD *)((char *)this + 356) = 0x10000LL;
  *((_DWORD *)this + 91) = 0;
  *((_BYTE *)this + 368) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *(_QWORD *)((char *)this + 204) = 0LL;
  *(_QWORD *)((char *)this + 212) = 0LL;
  *((_DWORD *)this + 55) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  CTileItem::ClearBadge(this);
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_DWORD *)this + 98) = 0;
  return this;
}
