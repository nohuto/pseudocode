/*
 * XREFs of ??_GCAppCrusher@@UEAAPEAXI@Z @ 0x18013F2D8
 * Callers:
 *     ??_ECAppCrusher@@WCI@EAAPEAXI@Z @ 0x18013F060 (--_ECAppCrusher@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAppCrusher@@UEAA@XZ @ 0x180056860 (--1CAppCrusher@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

CAppCrusher *__fastcall CAppCrusher::`scalar deleting destructor'(CAppCrusher *this, char a2)
{
  CAppCrusher::~CAppCrusher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
