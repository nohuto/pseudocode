/*
 * XREFs of ??_GCExeDropTarget@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECExeDropTarget@@GBA@EAAPEAXI@Z
 *     ?Release@CExeDropTarget@@UEAAKXZ
 * Callees:
 *     ??1CExeDropTarget@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CExeDropTarget *__fastcall CExeDropTarget::`scalar deleting destructor'(CExeDropTarget *this, char a2)
{
  CExeDropTarget::~CExeDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x458);
  }
  return this;
}
