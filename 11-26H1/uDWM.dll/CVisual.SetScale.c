/*
 * XREFs of ?SetScale@CVisual@@QEAAXMM@Z
 * Callers:
 *     ?ApplyCorrectionScaleForUniformSpaceWindow@CTopLevelWindow@@AEAAXPEAVCWindowData@@@Z
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?UpdateSettings@CFullScreenMagnifier@@AEAAJNNN@Z
 *     ?UpdateWindowScale@CTopLevelWindow@@AEAAXXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@03$00@@YA?AVDirtyFlags@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetScale(CVisual *this, float a2, float a3)
{
  __int32 v3; // xmm3_4
  _DWORD *v4; // rax
  __int64 v5; // r9
  int v6; // [rsp+38h] [rbp+10h] BYREF

  COERCE_FLOAT(v3 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 26) - a2) & v3) > 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 27) - a3) & v3) > 0.0000011920929 )
  {
    *((float *)this + 26) = a2;
    *((float *)this + 27) = a3;
    v4 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__03_00__YA_AVDirtyFlags__XZ(&v6);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, (unsigned int)*v4);
  }
}
