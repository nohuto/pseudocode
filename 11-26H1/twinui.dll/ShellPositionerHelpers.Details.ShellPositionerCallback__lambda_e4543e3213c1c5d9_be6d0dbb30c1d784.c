/*
 * XREFs of ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___::ShellPositionerCallback__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___
 * Callers:
 *     Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e4543e3213c1c5d91e9539fb0f7b4b82_____lambda_e4543e3213c1c5d91e9539fb0f7b4b82___
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___::ShellPositionerCallback__lambda_e4543e3213c1c5d91e9539fb0f7b4b82___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rdi

  v4 = (_QWORD *)(a1 + 8);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  *(_DWORD *)(a1 + 44) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IShellPositionerCallback'};
  *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(
    (_QWORD *)(a1 + 48),
    (_QWORD *)a2);
  *(_BYTE *)(a1 + 56) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = off_1803DFE40;
  *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return a1;
}
