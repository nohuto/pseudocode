/*
 * XREFs of ?Unhide@CVisual@@QEAAXXZ
 * Callers:
 *     ?OnSourceConstantAlphaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetCursorDesktopVisibility@CWindowList@@QEAAJH@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateBarrelAlpha@CPenBarrelKeyVisual@@IEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@07$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::Unhide(CVisual *this)
{
  _DWORD *v2; // rax
  __int64 v3; // r9
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)this + 10))-- == 1 )
  {
    v2 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__07_00__YA_AVDirtyFlags__XZ(&v4);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, (unsigned int)*v2);
  }
}
