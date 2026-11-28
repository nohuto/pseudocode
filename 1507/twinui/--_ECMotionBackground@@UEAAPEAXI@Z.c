/*
 * XREFs of ??_ECMotionBackground@@UEAAPEAXI@Z @ 0x18055E9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMotionBackground@@UEAA@XZ @ 0x18055E74C (--1CMotionBackground@@UEAA@XZ.c)
 */

CMotionBackground *__fastcall CMotionBackground::`vector deleting destructor'(CMotionBackground *this, char a2)
{
  CMotionBackground::~CMotionBackground(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
