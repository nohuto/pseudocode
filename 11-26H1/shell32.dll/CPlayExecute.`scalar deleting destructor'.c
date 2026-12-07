/*
 * XREFs of ??_GCPlayExecute@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlayExecute@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPlayExecute *__fastcall CPlayExecute::`scalar deleting destructor'(CPlayExecute *this, char a2)
{
  CPlayExecute::~CPlayExecute(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
