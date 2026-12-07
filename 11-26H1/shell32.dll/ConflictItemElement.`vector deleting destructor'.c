/*
 * XREFs of ??_EConflictItemElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ConflictItemElement@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ConflictItemElement *__fastcall ConflictItemElement::`vector deleting destructor'(ConflictItemElement *this, char a2)
{
  ConflictItemElement::~ConflictItemElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return this;
}
