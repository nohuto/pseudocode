/*
 * XREFs of ??_ECAppCrusherPopupCommand@@UEAAPEAXI@Z @ 0x180142BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1EDPPopupCommand@@UEAA@XZ @ 0x180142A98 (--1EDPPopupCommand@@UEAA@XZ.c)
 */

CAppCrusherPopupCommand *__fastcall CAppCrusherPopupCommand::`vector deleting destructor'(
        CAppCrusherPopupCommand *this,
        char a2)
{
  EDPPopupCommand::~EDPPopupCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
