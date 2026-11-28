/*
 * XREFs of ??_GCAppCrusherPopup@@UEAAPEAXI@Z @ 0x180142B70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CAppCrusherPopup@@UEAA@XZ @ 0x180142A68 (--1CAppCrusherPopup@@UEAA@XZ.c)
 */

CAppCrusherPopup *__fastcall CAppCrusherPopup::`scalar deleting destructor'(CAppCrusherPopup *this, char a2)
{
  CAppCrusherPopup::~CAppCrusherPopup(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
