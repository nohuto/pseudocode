/*
 * XREFs of ??_GCStoryboard@@UEAAPEAXI@Z @ 0x180561AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStoryboard@@UEAA@XZ @ 0x180561884 (--1CStoryboard@@UEAA@XZ.c)
 */

CStoryboard *__fastcall CStoryboard::`scalar deleting destructor'(CStoryboard *this, char a2)
{
  CStoryboard::~CStoryboard(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
