/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIRunnableTask@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x180137994
 * Callers:
 *     ??$Make@VCLogoCachePrePopulateTask@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLogoCachePrePopulateTask@@@12@XZ @ 0x18012FED8 (--$Make@VCLogoCachePrePopulateTask@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLogoCachePrePopulate.c)
 *     ??0CAppSpaceImageLoadTask@@QEAA@XZ @ 0x1803363B8 (--0CAppSpaceImageLoadTask@@QEAA@XZ.c)
 *     ??0CAppSpaceLoadTask@@QEAA@XZ @ 0x180336428 (--0CAppSpaceLoadTask@@QEAA@XZ.c)
 *     ??$Make@VCLogoLoadTask@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLogoLoadTask@@@12@XZ @ 0x1803380B4 (--$Make@VCLogoLoadTask@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLogoLoadTask@@@12@XZ.c)
 *     ??0CLoadCachedTilesTask@@QEAA@XZ @ 0x1803385B0 (--0CLoadCachedTilesTask@@QEAA@XZ.c)
 *     ??0CScaleZoomLogosTask@@QEAA@XZ @ 0x180338C74 (--0CScaleZoomLogosTask@@QEAA@XZ.c)
 *     ??0CLoadTickleCacheForTile@@QEAA@XZ @ 0x18033928C (--0CLoadTickleCacheForTile@@QEAA@XZ.c)
 *     ??$Make@VCInitializeWPNTask@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInitializeWPNTask@@@12@XZ @ 0x180340638 (--$Make@VCInitializeWPNTask@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCInitializeWPNTask@@@12@XZ.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunnableTask,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunnableTask,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunnableTask,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunnableTask,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
