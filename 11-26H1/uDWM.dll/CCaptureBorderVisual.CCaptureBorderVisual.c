/*
 * XREFs of ??0CCaptureBorderVisual@@QEAA@XZ
 * Callers:
 *     ?Create@CCaptureBorderVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CSpriteVisual@@QEAA@XZ
 */

CCaptureBorderVisual *__fastcall CCaptureBorderVisual::CCaptureBorderVisual(CCaptureBorderVisual *this)
{
  __int64 v1; // r11
  CCaptureBorderVisual *result; // rax

  CSpriteVisual::CSpriteVisual(this);
  *(_QWORD *)v1 = &CCaptureBorderVisual::`vftable';
  *(_OWORD *)(v1 + 184) = 0LL;
  *(_DWORD *)(v1 + 204) = 0;
  *(_QWORD *)(v1 + 208) = 0LL;
  *(_QWORD *)(v1 + 216) = 0LL;
  *(_QWORD *)(v1 + 224) = 0LL;
  *(_QWORD *)(v1 + 232) = 0LL;
  *(_QWORD *)(v1 + 240) = 0LL;
  *(_QWORD *)(v1 + 248) = 0LL;
  *(_QWORD *)(v1 + 256) = 0LL;
  *(_QWORD *)(v1 + 264) = 0LL;
  *(_DWORD *)(v1 + 272) = 0;
  *(_BYTE *)(v1 + 276) = 0;
  result = (CCaptureBorderVisual *)v1;
  *(_BYTE *)(v1 + 200) = 1;
  *(_DWORD *)(v1 + 280) = 1065353216;
  return result;
}
