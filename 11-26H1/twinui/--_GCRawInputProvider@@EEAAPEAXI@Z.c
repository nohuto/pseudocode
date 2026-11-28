/*
 * XREFs of ??_GCRawInputProvider@@EEAAPEAXI@Z @ 0x1802CFED0
 * Callers:
 *     ??_ECRawInputProvider@@GBI@EAAPEAXI@Z @ 0x1802CFE80 (--_ECRawInputProvider@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CRawInputProvider@@EEAA@XZ @ 0x1802CFD7C (--1CRawInputProvider@@EEAA@XZ.c)
 */

CRawInputProvider *__fastcall CRawInputProvider::`scalar deleting destructor'(CRawInputProvider *this, char a2)
{
  CRawInputProvider::~CRawInputProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
