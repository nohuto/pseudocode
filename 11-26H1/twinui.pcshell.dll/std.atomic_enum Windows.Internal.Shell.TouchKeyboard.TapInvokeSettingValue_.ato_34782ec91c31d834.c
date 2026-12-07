/*
 * XREFs of ??0?$atomic@W4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@@@std@@QEAA@W4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@@@Z
 * Callers:
 *     ??0TabTipAdapterPolicy@KeyboardHosting@@QEAA@XZ
 * Callees:
 *     ??0?$_Atomic_storage@W4ResizeAnimationState@@$03@std@@QEAA@AEBW4ResizeAnimationState@@@Z
 */

__int64 __fastcall std::atomic<enum Windows::Internal::Shell::TouchKeyboard::TapInvokeSettingValue>::atomic<enum Windows::Internal::Shell::TouchKeyboard::TapInvokeSettingValue>(
        _DWORD *a1)
{
  __int64 v1; // rcx
  int v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = 1;
  std::_Atomic_storage<enum ResizeAnimationState,4>::_Atomic_storage<enum ResizeAnimationState,4>(a1, v3);
  return v1;
}
