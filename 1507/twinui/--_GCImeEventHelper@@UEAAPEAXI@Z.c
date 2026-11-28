/*
 * XREFs of ??_GCImeEventHelper@@UEAAPEAXI@Z @ 0x180565C40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImeEventHelper@@UEAA@XZ @ 0x180565B94 (--1CImeEventHelper@@UEAA@XZ.c)
 */

CImeEventHelper *__fastcall CImeEventHelper::`scalar deleting destructor'(CImeEventHelper *this, char a2)
{
  CImeEventHelper::~CImeEventHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
