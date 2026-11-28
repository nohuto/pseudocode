/*
 * XREFs of ??_GCInputHostLayout@@MEAAPEAXI@Z @ 0x180110D30
 * Callers:
 *     ??_ECInputHostLayout@@ODI@EAAPEAXI@Z @ 0x180152010 (--_ECInputHostLayout@@ODI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x180110C60 (--1CInputHostLayout@@MEAA@XZ.c)
 */

CInputHostLayout *__fastcall CInputHostLayout::`scalar deleting destructor'(CInputHostLayout *this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CInputHostLayout::~CInputHostLayout(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
