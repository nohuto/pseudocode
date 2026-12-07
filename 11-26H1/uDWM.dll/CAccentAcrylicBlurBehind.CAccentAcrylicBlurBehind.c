/*
 * XREFs of ??0CAccentAcrylicBlurBehind@@QEAA@XZ
 * Callers:
 *     ?Create@CAccentAcrylicBlurBehind@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CGraphicsResourceOwner@@IEAA@XZ
 *     ??0CSpriteVisual@@QEAA@XZ
 */

CAccentAcrylicBlurBehind *__fastcall CAccentAcrylicBlurBehind::CAccentAcrylicBlurBehind(CAccentAcrylicBlurBehind *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  CAccentAcrylicBlurBehind *result; // rax

  CSpriteVisual::CSpriteVisual(this);
  CGraphicsResourceOwner::CGraphicsResourceOwner((CAccentAcrylicBlurBehind *)((char *)this + 184), v2, v3, v4);
  *((_DWORD *)this + 52) = 0;
  *(_QWORD *)this = &CAccentAcrylicBlurBehind::`vftable'{for `CSpriteVisual'};
  *((_QWORD *)this + 23) = &CAccentAcrylicBlurBehind::`vftable'{for `CGraphicsResourceOwner'};
  *((_QWORD *)this + 27) = 0xBFF0000000000000uLL;
  result = this;
  *((_BYTE *)this + 224) = 0;
  return result;
}
