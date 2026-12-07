/*
 * XREFs of ??0?$atomic@W4AnimationType@@@std@@QEAA@W4AnimationType@@@Z
 * Callers:
 *     ??0TabTipAdapterPolicy@KeyboardHosting@@QEAA@XZ
 *     ??0TouchKeyboardExperienceManager@@QEAA@XZ
 * Callees:
 *     ??0?$_Atomic_storage@W4ResizeAnimationState@@$03@std@@QEAA@AEBW4ResizeAnimationState@@@Z
 */

__int64 __fastcall std::atomic<enum AnimationType>::atomic<enum AnimationType>(_DWORD *a1)
{
  __int64 v1; // rcx
  _DWORD v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = 0;
  std::_Atomic_storage<enum ResizeAnimationState,4>::_Atomic_storage<enum ResizeAnimationState,4>(a1, v3);
  return v1;
}
