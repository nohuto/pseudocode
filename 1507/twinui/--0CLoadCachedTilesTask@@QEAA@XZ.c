/*
 * XREFs of ??0CLoadCachedTilesTask@@QEAA@XZ @ 0x1803385B0
 * Callers:
 *     ?s_CreateInstance@CLoadCachedTilesTask@@SAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@PEAUITileCacheManager@@PEAPEAUIRunnableTask@@@Z @ 0x180338BA4 (-s_CreateInstance@CLoadCachedTilesTask@@SAJPEAUITileCachePreLoadSink@@IPEBUTILE_PRELOAD_REQUEST@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIRunnableTask@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x180137994 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIRunnableTask@@VFtmBase@23@VNil@Detai.c)
 */

CLoadCachedTilesTask *__fastcall CLoadCachedTilesTask::CLoadCachedTilesTask(CLoadCachedTilesTask *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunnableTask,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunnableTask,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CLoadCachedTilesTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CAppSpaceLoadTask::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 1;
  *((_QWORD *)this + 12) = 0LL;
  return this;
}
