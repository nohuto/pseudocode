/*
 * XREFs of _lambda_06846bfbed645d11f4b231498416cee2_::__lambda_06846bfbed645d11f4b231498416cee2_ @ 0x18035FAB8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___::_CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___ @ 0x18035FAF4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_06846bfbed645d11f4b231498416cee2___--_CTask.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x18036121C (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_06846bfbed645d11f4b231498416cee2_::__lambda_06846bfbed645d11f4b231498416cee2_(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 8));
}
