/*
 * XREFs of ??1CAnimationEngine@@AEAA@XZ
 * Callers:
 *     ?Release@CAnimationEngine@@UEAAKXZ
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 */

void __fastcall CAnimationEngine::~CAnimationEngine(void **this)
{
  *this = &CAnimationEngine::`vftable';
  CBitmapSourceArray::~CBitmapSourceArray(this + 9);
  CBitmapSourceArray::~CBitmapSourceArray(this + 5);
}
