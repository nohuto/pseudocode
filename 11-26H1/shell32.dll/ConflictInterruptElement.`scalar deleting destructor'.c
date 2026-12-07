/*
 * XREFs of ??_GConflictInterruptElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ConflictInterruptElement@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ConflictInterruptElement *__fastcall ConflictInterruptElement::`scalar deleting destructor'(
        ConflictInterruptElement *this,
        char a2)
{
  ConflictInterruptElement::~ConflictInterruptElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x128);
  }
  return this;
}
