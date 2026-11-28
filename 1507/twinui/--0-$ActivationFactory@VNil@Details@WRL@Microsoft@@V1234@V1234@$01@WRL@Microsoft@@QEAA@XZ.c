/*
 * XREFs of ??0?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@QEAA@XZ @ 0x1803FD154
 * Callers:
 *     ??0?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@QEAA@XZ @ 0x1803FF054 (--0-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Mi.c)
 *     ??0?$StaThreadPoolActivationFactoryWithInitialize@VCFileSavePicker@@VNil@Details@WRL@Microsoft@@@@QEAA@XZ @ 0x1803FF0C4 (--0-$StaThreadPoolActivationFactoryWithInitialize@VCFileSavePicker@@VNil@Details@WRL@Microsoft@@.c)
 *     ??0?$StaThreadPoolActivationFactoryWithInitialize@VCFolderPicker@@VNil@Details@WRL@Microsoft@@@@QEAA@XZ @ 0x1803FF134 (--0-$StaThreadPoolActivationFactoryWithInitialize@VCFolderPicker@@VNil@Details@WRL@Microsoft@@@@.c)
 *     ??0?$StaThreadPoolActivationFactoryWithInitialize@VCPickerFileType@@VNil@Details@WRL@Microsoft@@@@QEAA@XZ @ 0x1803FF1A4 (--0-$StaThreadPoolActivationFactoryWithInitialize@VCPickerFileType@@VNil@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  *(_QWORD *)(a1 + 24) = 0LL;
  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::`vftable';
  *(_DWORD *)(a1 + 32) = 4;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
