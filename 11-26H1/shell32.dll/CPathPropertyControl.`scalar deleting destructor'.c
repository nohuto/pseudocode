/*
 * XREFs of ??_GCPathPropertyControl@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECPathPropertyControl@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CPathPropertyControl@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall CPathPropertyControl::`scalar deleting destructor'(void **this, char a2)
{
  CPathPropertyControl::~CPathPropertyControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x160);
  }
  return this;
}
