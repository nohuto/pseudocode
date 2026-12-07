/*
 * XREFs of ?ClearInterpolationMode@CVisual@@QEAAXXZ
 * Callers:
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 *     ?UpdateSettings@CFullScreenMagnifier@@AEAAJNNN@Z
 *     ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@05$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::ClearInterpolationMode(CVisual *this)
{
  _DWORD *v1; // rax
  __int64 v2; // r9
  int v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 31) != -1 )
  {
    *((_DWORD *)this + 31) = -1;
    v1 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__05_00__YA_AVDirtyFlags__XZ(&v3);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, (unsigned int)*v1);
  }
}
