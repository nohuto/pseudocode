/*
 * XREFs of ??_GCAutoPlayHandlerChooser@@UEAAPEAXI@Z @ 0x1801ECD90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x1801ECC70 (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 */

CAutoPlayHandlerChooser *__fastcall CAutoPlayHandlerChooser::`scalar deleting destructor'(
        CAutoPlayHandlerChooser *this,
        char a2)
{
  CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
