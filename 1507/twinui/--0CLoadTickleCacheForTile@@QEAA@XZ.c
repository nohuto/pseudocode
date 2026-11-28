/*
 * XREFs of ??0CLoadTickleCacheForTile@@QEAA@XZ @ 0x18033928C
 * Callers:
 *     ?s_CreateInstance@CLoadTickleCacheForTile@@SAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAUITileCachePreLoadSink@@PEBGPEAPEAUIRunnableTask@@@Z @ 0x1803394CC (-s_CreateInstance@CLoadTickleCacheForTile@@SAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAU.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIRunnableTask@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x180137994 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIRunnableTask@@VFtmBase@23@VNil@Detai.c)
 */

CLoadTickleCacheForTile *__fastcall CLoadTickleCacheForTile::CLoadTickleCacheForTile(CLoadTickleCacheForTile *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunnableTask,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunnableTask,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CLoadTickleCacheForTile::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CAppSpaceLoadTask::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  return this;
}
