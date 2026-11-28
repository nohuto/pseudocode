/*
 * XREFs of ??_GCMultitaskingViewServiceProvider@@UEAAPEAXI@Z @ 0x18037FE0C
 * Callers:
 *     ??_ECMultitaskingViewServiceProvider@@WBA@EAAPEAXI@Z @ 0x180156140 (--_ECMultitaskingViewServiceProvider@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ @ 0x18037FCE0 (--1CMultitaskingViewServiceProvider@@UEAA@XZ.c)
 */

CMultitaskingViewServiceProvider *__fastcall CMultitaskingViewServiceProvider::`scalar deleting destructor'(
        CMultitaskingViewServiceProvider *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CMultitaskingViewServiceProvider::~CMultitaskingViewServiceProvider(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
