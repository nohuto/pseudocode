/*
 * XREFs of ??_ECStartMenuHost@@EEAAPEAXI@Z @ 0x1802A0E60
 * Callers:
 *     ??_ECStartMenuHost@@GGI@EAAPEAXI@Z @ 0x180153050 (--_ECStartMenuHost@@GGI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CStartMenuHost@@EEAA@XZ @ 0x1802A0CB0 (--1CStartMenuHost@@EEAA@XZ.c)
 */

CStartMenuHost *__fastcall CStartMenuHost::`vector deleting destructor'(CStartMenuHost *this, volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CStartMenuHost::~CStartMenuHost(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
