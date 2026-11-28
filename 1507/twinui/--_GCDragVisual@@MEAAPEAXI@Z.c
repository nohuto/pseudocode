/*
 * XREFs of ??_GCDragVisual@@MEAAPEAXI@Z @ 0x1804DAE9C
 * Callers:
 *     ??_ECDragVisual@@OBA@EAAPEAXI@Z @ 0x18015F160 (--_ECDragVisual@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDragVisual@@MEAA@XZ @ 0x1804DAB34 (--1CDragVisual@@MEAA@XZ.c)
 */

CDragVisual *__fastcall CDragVisual::`scalar deleting destructor'(CDragVisual *this, char a2)
{
  CDragVisual::~CDragVisual(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
