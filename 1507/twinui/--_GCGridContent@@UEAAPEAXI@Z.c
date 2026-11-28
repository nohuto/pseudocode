/*
 * XREFs of ??_GCGridContent@@UEAAPEAXI@Z @ 0x18011ED60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGridContent@@UEAA@XZ @ 0x18011ECBC (--1CGridContent@@UEAA@XZ.c)
 */

CGridContent *__fastcall CGridContent::`scalar deleting destructor'(CGridContent *this, char a2)
{
  CGridContent::~CGridContent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
