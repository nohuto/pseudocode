/*
 * XREFs of ??_ECFileOpenPickerUIBase@@UEAAPEAXI@Z @ 0x1803D9250
 * Callers:
 *     ??_ECFileOpenPickerUIBase@@WBA@EAAPEAXI@Z @ 0x180158DB0 (--_ECFileOpenPickerUIBase@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x1803D8B10 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 */

CFileOpenPickerUIBase *__fastcall CFileOpenPickerUIBase::`vector deleting destructor'(
        CFileOpenPickerUIBase *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
