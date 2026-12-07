/*
 * XREFs of ??_GAltEscHotkeyHandler@@MEAAPEAXI@Z
 * Callers:
 *     ??_EAltEscHotkeyHandler@@ODA@EAAPEAXI@Z
 * Callees:
 *     ??1AltEscHotkeyHandler@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

AltEscHotkeyHandler *__fastcall AltEscHotkeyHandler::`scalar deleting destructor'(AltEscHotkeyHandler *this, char a2)
{
  AltEscHotkeyHandler::~AltEscHotkeyHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}
