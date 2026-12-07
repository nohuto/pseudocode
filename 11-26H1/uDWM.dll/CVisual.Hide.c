/*
 * XREFs of ?Hide@CVisual@@QEAAXXZ
 * Callers:
 *     ?OnSourceConstantAlphaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetCursorDesktopVisibility@CWindowList@@QEAAJH@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateBarrelAlpha@CPenBarrelKeyVisual@@IEAAJXZ
 *     ?UpdateTransition@CPressTapVisual@@MEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@07$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::Hide(CVisual *this)
{
  _DWORD *v2; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 10) )
  {
    v2 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__07_00__YA_AVDirtyFlags__XZ(&v3);
    (*(void (__fastcall **)(CVisual *, _QWORD))(*(_QWORD *)this + 24LL))(this, (unsigned int)*v2);
  }
  ++*((_DWORD *)this + 10);
}
