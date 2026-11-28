/*
 * XREFs of ??_GCDisplayData@@UEAAPEAXI@Z @ 0x1800C9240
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayData@@UEAA@XZ @ 0x1800C90B8 (--1CDisplayData@@UEAA@XZ.c)
 */

CDisplayData *__fastcall CDisplayData::`scalar deleting destructor'(CDisplayData *this, char a2)
{
  CDisplayData::~CDisplayData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
